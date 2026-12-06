cmake_minimum_required(VERSION 4.3.0)
project(prism C CXX)
if(PROJECT_IS_TOP_LEVEL)
    set_property(GLOBAL PROPERTY USE_FOLDERS ON)
endif()
include("${PROJECT_SOURCE_DIR}/cmake/CMakeInit.cmake" REQUIRED)
metadata("prism" 1 0 0 "alpha.1" "The Interface layer of CatalystUI.")
configure("${TARGET_VENDOR}" "${TARGET_SYSTEM}" "${TARGET_ARCHITECTURE}")
define("cmake/CMakeConfig.h" "cmakecfg.h")

# Reuse parent-provided Core targets, or select source or installed consumption.
option(CATALYST_PRISM_USE_INSTALLED_CORE "Consume an installed catalyst-core package" OFF)
set(CATALYST_CORE_REVISION "v1.0.0-beta.6" CACHE STRING "Core source revision")
if(NOT TARGET Catalyst::catalyst)
    if(CATALYST_PRISM_USE_INSTALLED_CORE)
        find_package(catalyst-core 1.0.0 EXACT CONFIG REQUIRED GLOBAL)
    else()
        include(FetchContent)
        # An explicitly requested full Core installation needs every module.
        set(CORE_FETCH_OPTIONS EXCLUDE_FROM_ALL)
        if(CATALYST_CORE_INSTALL)
            set(CORE_FETCH_OPTIONS "")
        endif()
        FetchContent_Declare(
            catalyst-core
            GIT_REPOSITORY https://github.com/catalystui/lib-core-c.git
            GIT_TAG "${CATALYST_CORE_REVISION}"
            GIT_SUBMODULES cmake
            ${CORE_FETCH_OPTIONS}
        )
        FetchContent_MakeAvailable(catalyst-core)
    endif()
endif()
if(NOT TARGET Catalyst::catalyst)
    message(FATAL_ERROR "Prism requires the Core target Catalyst::catalyst.")
endif()

add_library(practlib_static STATIC)
add_library(practlib_shared SHARED)
configure_target(
    NAME pract
    TARGETS practlib_static practlib_shared
    SOURCES src/practlib.cpp
)
foreach(TARGET_NAME practlib_static practlib_shared)
    target_include_directories(${TARGET_NAME} PUBLIC "${PROJECT_SOURCE_DIR}/include")
    target_link_libraries(${TARGET_NAME} PUBLIC Catalyst::catalyst)
endforeach()
target_compile_definitions(practlib_shared PRIVATE PRACTLIB_EXPORTS INTERFACE PRACTLIB_USE_DLL)
add_library(Catalyst::pract_static ALIAS practlib_static)
add_library(Catalyst::pract_shared ALIAS practlib_shared)
