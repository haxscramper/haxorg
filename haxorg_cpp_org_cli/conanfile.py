from typing import Protocol, cast

from conan import ConanFile
from conan.tools.cmake import CMakeToolchain


class RecipeOptions(Protocol):
    with_diagram: bool
    with_perfetto: bool


class HaxorgCppOrgCliConan(ConanFile):
    name = "haxorg_cpp_org_cli"
    version = "0.1.0"
    package_type = "application"

    python_requires = "haxorg_conan_base/0.1.0"
    python_requires_extend = "haxorg_conan_base.HaxorgPackage"
    provided_binaries = ["haxorg_cpp_org_cli"]

    haxorg_use_cmake_install = True

    options = cast(
        RecipeOptions,
        {
            "with_diagram": [True, False],
            "with_perfetto": [True, False],
        },
    )

    default_options = {
        "with_diagram": True,
        "with_perfetto": False,
        # TODO: Make the protobuf dependency optional as well,
        # to export the parsed document, graph structure via
        # JSON only. It is not possible with the unidata types.
    }

    def requirements(self):
        self.requires("hstd_cpp_lib/0.1.0")
        if self.options.with_diagram:
            self.requires("hstd_cpp_diagram_lib/0.1.0")
        self.requires(
            "haxorg_cpp_org_lib/0.1.0",
            transitive_headers=True,
            transitive_libs=True,
            options={"with_perfetto": bool(self.options.with_perfetto)},
        )
        self.requires("abseil/[>=20250127.0 <20260000]")
        self.requires("argparse/[>=3.2 <4]")
        self.requires("duckdb/[>=2 <3]")

    def configure(self):
        self.options["duckdb"].shared = True

    def haxorg_configure_toolchain(self, toolchain: CMakeToolchain):
        self.set_cmake_var(
            toolchain, "HAXORG_CLI_WITH_DIAGRAM", bool(self.options.with_diagram)
        )

        self.set_cmake_var(
            toolchain, "HAXORG_CLI_WITH_PERFETTO", bool(self.options.with_diagram)
        )

    def haxorg_package_info(self):
        self.cpp_info.builddirs = ["lib/cmake/haxorg_cpp_org_cli"]
        self.cpp_info.set_property("cmake_find_mode", "none")
