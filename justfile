run_github_ci:
  act push --container-options "--cpus 24" --reuse

run_github_ci_1:
  act push --container-options "--cpus 24" --reuse -W .github/workflows/readme_run_lib.yaml

run_github_cpp_package_tests:
  act workflow_dispatch \
    -W .github/workflows/package_tests.yaml \
    --artifact-server-path /tmp/haxorg-act-artifacts

# --reuse


dump_cli_stack:
  lldb -p $(pgrep -f haxorg_cpp_org_cli) -o "thread backtrace all" -o "detach" -o "quit" > /tmp/trace.log

debug_py_test TEST:
    #!/usr/bin/env bash
    export PYTHONPATH="${PYTHONPATH}:$(pwd)/build/haxorg"
    lldb \
        -o 'breakpoint set -E c++' \
        -o run \
        -- "$(uv run --no-sync which python)" -m pytest -vv -s {{TEST}}

profile_perf_cli bin opts_path freq='3000':
    perf record --freq={{freq}} --call-graph dwarf -- {{bin}} {{opts_path}}

profile_heaptrack_cli bin opts_path:
    heaptrack {{bin}} {{opts_path}}

# Call valgrind command with the CLI tool and the command list file, the actual command
# arguments are stored in the @file.
#
# e.g. `callgrind <path/to/haxorg_cpp_org_cli> @/tmp/example/commands.txt`
profile_valgrind tool bin opts_path:
    valgrind \
      --tool={{tool}} \
      --dump-instr=yes \
      --collect-jumps=yes \
      --{{tool}}-out-file=build/{{tool}}.out.haxorg_cli \
      {{bin}} \
      {{opts_path}}



# by default, kcachegrind is incapable of properly reading the specified path verbatim -- it tries
# to read everything around it, some things like `build/callgrind.out.haxorg_cli-2026-08-29T19:09:31+04:00`
# or whatnot -- and the actual specified path is given lowest priority, so to make justfile actually
# work as expected, I need to do this hack.
profile_valgrind_view path:
    #!/usr/bin/env bash
    set -euo pipefail
    tmpdir=$(mktemp -d)
    trap 'rm -rf "$tmpdir"' EXIT
    cp "{{path}}" "$tmpdir/profile"
    kcachegrind "$tmpdir/profile"

profile_callgrind_annotate out_file *files:
  callgrind_annotate --auto=yes --show-percs=yes {{out_file}} {{files}} > build/haxorg_callgrind_annotate.txt

profile_perf_view:
  hotspot perf.data



repo_prepare_git_hooks:
  install -Dm755 repo_py_validate/prepare_commit_message.py .git/hooks/prepare-commit-msg
  install -Dm755 repo_py_validate/validate_commit_message.py .git/hooks/commit-msg



HAXORG_ROOT := source_directory()

# custom profile is mandatory for full builds, otherwise onetbb fails
# to configure hwloc, see profile text for more details.
CONAN_PROFILE := env("CONAN_PROFILE")
SUPPRESSION_FILE := HAXORG_ROOT / "repo_tool_configs/clang_suppressions.supp"
CONAN_PYTHON_CONFIG := shell("uv run hstd_py_lib/src/hstd_py_lib/project_utils/get_python_config.py") \
    + " -c " + quote("user.haxorg:uv_project=" + HAXORG_ROOT)


conan_info_package_path package:
  conan graph info {{package}} --format=html > /tmp/graph.html
  echo /tmp/graph.html

conan_reset_external_dep target:
  conan remove "{{target}}/*" -c
  conan export "repo_conan_wraps/{{target}}"

conan_reset_local_dep target:
  conan remove "{{target}}/*" -c
  conan export "{{target}}"

conan_remove_external_deps:
  conan remove "graphviz/*" -c
  conan remove "kiwi/*" -c
  conan remove "adaptagrams/*" -c

conan_export_external_deps:
  conan export "repo_conan_wraps/graphviz"
  conan export "repo_conan_wraps/kiwi"
  conan export "repo_conan_wraps/adaptagrams"

# Clean cache for the local packages
conan_remove_local_deps:
  conan remove "hstd_cpp_lib/*" --confirm
  conan remove "hstd_cpp_text_layout/*" --confirm
  conan remove "haxorg_cpp_org_lib/*" --confirm
  conan remove "hstd_cpp_diagram_lib/*" --confirm
  conan remove "haxdex_read_code_cpp/*" --confirm
  conan remove "haxdex_read_code_cpp_common/*" --confirm
  conan remove "haxorg_conan_base/*" --confirm

# NOTE: Order is important here, export dependencies
# before the package

# Export local dependencies without cleaning cache
conan_export_local_deps:
  conan export "haxorg_conan_base"
  conan export "hstd_cpp_lib"
  conan export "hstd_cpp_text_layout"
  conan export "haxorg_cpp_org_lib"
  conan export "hstd_cpp_diagram_lib"
  conan export "haxdex_read_code_cpp"
  conan export "haxdex_read_code_cpp_common"

[working-directory("/tmp")]
conan_validate_deps dep_name:
  conan remove "{{dep_name}}/*" -c
  conan create {{HAXORG_ROOT}}/repo_conan_wraps/{{dep_name}} \
    --profile:all={{CONAN_PROFILE}} \
    {{CONAN_PYTHON_CONFIG}} \
    --build=missing

# -c 'user.hstd:ninja_args=["-k","0","--verbose"]' \


[working-directory("/tmp")]
conan_validate target editable: conan_export_local_deps
  uv run --project "{{HAXORG_ROOT}}" \
    "{{HAXORG_ROOT}}/hstd_py_lib/src/hstd_py_lib/project_utils/test_conan_install.py" \
    "{{HAXORG_ROOT}}/{{target}}" \
    {{editable}} \
    --profile "{{CONAN_PROFILE}}" \
    --warning-suppressions "{{SUPPRESSION_FILE}}" \
    --python-config {{quote(CONAN_PYTHON_CONFIG)}} \
    --log-dir "{{HAXORG_ROOT}}/build/logs/{{target}}"


# Clean re-export, use this to push new version to local cache
conan_update_local_deps: conan_remove_local_deps conan_export_local_deps
conan_update_external_deps: conan_remove_external_deps conan_export_external_deps

# remove and export all dependencies in project
conan_update_all_deps: conan_update_external_deps conan_update_local_deps

# remove all dependencies (local+external), then validate target from scratch
conan_clean_total_validate target: conan_update_local_deps conan_update_external_deps
  just conan_validate {{target}} --no-editable

conan_clean_local_validate target: conan_update_local_deps
  just conan_validate {{target}} --no-editable

HAXORG_CONAN_BUILD_TYPE := env("HAXORG_CONAN_BUILD_TYPE")

# Run this command for the top-level cmake dependencies sync (qtcreator or other IDE)
# NOTE: `HAXORG_CONAN_BUILD_TYPE` must match the intended build target. See `.envrc`
# Conan workspace monolithic install
conan_workspace_install_monorepo:
  conan workspace super-install \
    --output-folder=build/conan_super \
    --build=missing \
    {{CONAN_PYTHON_CONFIG}} \
    -c tools.build:skip_test=True \
    --profile:all={{CONAN_PROFILE}} \
    -s build_type={{HAXORG_CONAN_BUILD_TYPE}}

# Run super-install to configure/create presets for the top-level monorepo
# project CMakeLists.txt to run.

# Conan workspace install for individual projects
conan_workspace_install_per_project:
  mkdir -p build
  conan workspace install \
    --build=missing \
    {{CONAN_PYTHON_CONFIG}} \
    --profile:all={{CONAN_PROFILE}}

  conan workspace build \
    {{CONAN_PYTHON_CONFIG}} \
    --profile:all={{CONAN_PROFILE}} \
    --build=missing

# !! completely reset the conan state -- WILL CLEAN EVERYTHING
conan_clean_all:
  conan cache clean
  conan remove "*" -c

# Run python validation and refresh the wheel build
py_validate target *args:
  rm -rf {{HAXORG_ROOT}}/build/logs/{{target}}
  mkdir -p {{HAXORG_ROOT}}/build/logs/{{target}}
  uv run {{HAXORG_ROOT}}/hstd_py_lib/src/hstd_py_lib/project_utils/test_uv_install.py \
    {{HAXORG_ROOT}}/{{target}} \
    --conan-profile={{CONAN_PROFILE}} \
    --output-dir={{HAXORG_ROOT}}/build/logs/{{target}} \
    {{args}}

  uv build --wheel {{target}}

format_validation_results:
  uv run repo_py_orchestrate/src/repo_py_orchestrate/standalone_scripts/parse_validation/main.py \
    {{HAXORG_ROOT}}/build/logs/ \
    --output={{HAXORG_ROOT}}/build/logs

OUTPUT_LOG_PATH := shell("realpath build/target_result.log")
OUTPUT_LOG_PATH_HTML := shell("realpath build/target_result.html")

[working-directory(home_directory() + "/defaultdirs/workspace/repos/haxdex")]
compact_output_results_html:
  uv lock --upgrade-package hstd-py-lib --refresh-package hstd-py-lib
  uv sync --reinstall-package hstd-py-lib
  uv run haxdex_read_logs/src/haxdex_read_logs/extract_clang_compile.py \
    {{OUTPUT_LOG_PATH}} \
    {{OUTPUT_LOG_PATH_HTML}}

# run individual validation on all packages in the repository, --editable/--no-editable
validate_all editable: conan_export_external_deps
  #!/usr/bin/env bash
  # Base hstd package also contains plugins, hooks and deployers
  # for the rest, so if it fails the rest might be too broken.
  # just py_validate hstd_py_lib {{editable}} || exit "$?"
  # unidata is a pure-python package, its logic is used to
  # generate the data types and some runtime checks for the
  # subsequent C++ packages, so it must be validated
  # prior to eveything else.
  just py_validate hstd_py_unidata {{editable}}
  #
  just conan_validate hstd_cpp_lib {{editable}}
  just conan_validate haxdex_read_code_cpp {{editable}}
  just conan_validate hstd_cpp_text_layout {{editable}}
  just conan_validate haxorg_cpp_org_lib {{editable}}
  #
  just py_validate haxorg_py_lib {{editable}}
  just py_validate hstd_py_codegen {{editable}}
  just py_validate hstd_py_text_layout {{editable}}
  # Main repo orchestration can generate code for the previous
  # packages, but it also relies on the data collection and
  # generation features, text layout.
  just py_validate repo_py_orchestrate {{editable}}
  just format_validation_results



run_to_output target *ARGS:
  -just {{target}} {{ARGS}} > build/target_result.log 2>&1
  just format_validation_results
  just compact_output_results_html
  echo "execution OK"

# run target, redirect logs, also trace all subprocess execs
run_to_output_strace target *ARGS:
  -strace -f -qq -ttt -s 2097152 -e trace=execve,execveat -o /tmp/subprocess_trigger.log just {{target}} {{ARGS}} > build/target_result.log 2>&1
  just format_validation_results
  echo "execution OK"

run_to_output_strace_command target *ARGS:
  -strace -f -qq -ttt -s 2097152 -e trace=execve,execveat -e 'signal=!SIGCHLD' -o /tmp/subprocess_trigger.log {{target}} {{ARGS}} > build/target_result.log 2>&1
  just format_validation_results
  echo "execution OK"

# ./repo_py_orchestrate/remap_conan_error_paths.py build/target_result.log

# generate haxorg sources from fixed python cowwnfig
generate_haxorg_sources target_dir=HAXORG_ROOT:
  uv run repo_py_orchestrate/src/repo_py_orchestrate/gen_haxorg_lib.py {{target_dir}}

# generate all wrappers using reflection data
generate_haxorg_wrappers target_dir=HAXORG_ROOT:
  uv run repo_py_orchestrate/src/repo_py_orchestrate/gen_haxorg_wrappers.py {{HAXORG_ROOT}} {{target_dir}}

run_gen_script_perf gen_script target_output:
  uv run --no-sync py-spy record --rate 50 --format chrometrace -o /tmp/haxdex-perf-index.json -- \
    python {{gen_script}} {{target_output}}

run_gen_script gen_script target_output:
  uv run {{gen_script}} {{target_output}}

# go install github.com/chrusty/protoc-gen-jsonschema/cmd/protoc-gen-jsonschema@latest

gen_no_reflection_code target_output:
  uv run repo_py_orchestrate/src/repo_py_orchestrate/gen_haxorg_db.py {{target_output}}
  uv run repo_py_orchestrate/src/repo_py_orchestrate/gen_haxorg_lib.py {{target_output}} --log_dir=/tmp/haxorg_tests/codegen_org
  uv run repo_py_orchestrate/src/repo_py_orchestrate/gen_hstd_types.py {{target_output}}
  uv run repo_py_orchestrate/src/repo_py_orchestrate/gen_hstd_unidata_test.py {{HAXORG_ROOT}}

test_dsl_generate target_output:
  #!/usr/bin/env bash
  set -e
  rm -rf /tmp/haxorg_tests/codegen
  jsut gen_no_reflection_code {{target_output}}
  just conan_validate hstd_cpp_lib --editable
  just py_validate hstd_py_unidata --editable
  just conan_validate haxorg_cpp_org_lib --editable

test_dsl_unidata:
  #!/usr/bin/env bash
  set -e
  export GTEST_FILTER="UnidataLang.*:UnidataDSL.*:UnidataDSL/*"
  just conan_validate hstd_cpp_lib --editable


# Build local python-only packages for external use
uv_build_local_deps_fast:
  uv build --wheel hstd_py_lib/
