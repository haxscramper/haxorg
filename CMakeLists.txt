cmake_minimum_required(VERSION 3.28)
project(
    haxorg_workspace
    LANGUAGES
        C
        CXX
)

option(
    HAXORG_UNITY_BUILD
    "Enable CMake unity builds for the monolithic workspace build"
    OFF
)
set(CMAKE_UNITY_BUILD ${HAXORG_UNITY_BUILD})
set(CMAKE_UNITY_BUILD_BATCH_SIZE 16)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_POSITION_INDEPENDENT_CODE ON)
set(CMAKE_CXX_SCAN_FOR_MODULES OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
set(BUILD_TESTING ON)
set(HAXORG_SINGLE_PROJECT ON CACHE BOOL "")
# the repository is now designed as a conan-package-first,
# instead of the single-cmake-first. When adding all packages
# as a subdirectories it is hard to properly handle
# individual dependencies in each packages and optional features
# so everything is included and enabled here.
set(HSTD_CPP_BUILD_WITH_PROTOBUF ON CACHE BOOL "")
set(HAXORG_CPP_ORG_LIB_BUILD_WITH_PERFETTO ON CACHE BOOL "")
set(HAXORG_CLI_WITH_PERFETTO ON CACHE BOOL "")
set(HAXORG_CLI_WITH_DIAGRAM ON CACHE BOOL "")

include(CTest)

# Required by projects that import hstd_cpp_lib's .proto files.
set(hstd_cpp_lib_PROTO_IMPORT_DIR "${CMAKE_CURRENT_SOURCE_DIR}/hstd_cpp_lib/proto")
set(HAXORG_DEPS_PROTO_IMPORT_DIRS
    "${CMAKE_CURRENT_SOURCE_DIR}/hstd_cpp_lib/proto"
    "${CMAKE_CURRENT_SOURCE_DIR}/hstd_cpp_diagram_lib/proto"
    "${CMAKE_CURRENT_SOURCE_DIR}/haxorg_cpp_org_lib/proto"
)

add_subdirectory(hstd_cpp_lib)
add_subdirectory(hstd_cpp_text_layout)
add_subdirectory(hstd_cpp_diagram_lib)
add_subdirectory(haxorg_cpp_org_lib)
add_subdirectory(haxorg_cpp_org_cli)
add_subdirectory(haxorg_cpp_c_wrap)
add_subdirectory(haxdex_read_code_cpp_common)
add_subdirectory(haxdex_read_code_cpp)

add_subdirectory(hstd_cpp_text_layout_py_wrap)
add_subdirectory(haxorg_cpp_py_wrap)
