cmake_minimum_required(VERSION 3.14)
project(yzaudiolib LANGUAGES CXX)

add_library(yzaudiolib STATIC
	src/yzaudiolib/math/rms/rmscalculate.cpp
)
add_library(yzaudiolib::yzaudiolib ALIAS yzaudiolib)

target_include_directories(yzaudiolib PUBLIC
    $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
    $<INSTALL_INTERFACE:include>
)

target_compile_features(yzaudiolib PUBLIC cxx_std_17)