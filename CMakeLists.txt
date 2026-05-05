cmake_minimum_required(VERSION 3.14)

set(CMAKE_C_COMPILER "clang")
set(CMAKE_CXX_COMPILER "clang++")

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

project(TemplateProject C CXX)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_CLANG_TIDY "clang-tidy;-checks=*,-fuchsia-*")

include(FetchContent)
FetchContent_Declare(
  googletest
  GIT_REPOSITORY https://github.com/google/googletest.git
  GIT_TAG        v1.14.0
)
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

set(SRC_FILES src/main.c)

# メインアプリ用
add_executable(app ${SRC_FILES})

# テスト用
# add_executable(my_test tests/test.cpp ${SRC_FILES})
# target_link_libraries(my_test gtest_main)

# include(GoogleTest)
# gtest_discover_tests(my_test)
