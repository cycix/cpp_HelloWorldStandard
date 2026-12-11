
cmake_minimum_required(VERSION 3.16)

project(HelloWorldStandard LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# GTKmm 라이브러리 검색
find_package(PkgConfig REQUIRED)
pkg_check_modules(GTKMM REQUIRED IMPORTED_TARGET gtkmm-3.0)

# 실행 파일 생성
add_executable(HelloWorldStandard
    src/main.cpp
    src/ui/MainWindow.cpp
    src/core/HelloWorld.cpp
    src/lib/libCommon.cpp
)

# GTKmm 라이브러리 연결
target_link_libraries(HelloWorldStandard
    PRIVATE
    PkgConfig::GTKMM
)
