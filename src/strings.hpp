#pragma once

#include <string>

namespace CPP
{

const std::string CMakeLists = R"(cmake_minimum_required(VERSION 3.21)

project(
    MyAppName
    VERSION 0.1.0
    DESCRIPTION "Description goes here"
    LANGUAGES CXX
)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_library(${PROJECT_NAME}_lib STATIC
    # Source files go here
)

target_include_directories(${PROJECT_NAME}_lib
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/src
)

add_executable(${PROJECT_NAME}
    src/main.cpp
)

target_link_libraries(${PROJECT_NAME}
    PRIVATE
        ${PROJECT_NAME}_lib
)
)";

const std::string main = R"(#include <iostream>

int main(int argc, char* argv[])
{

}
)";

const std::string gitignore = R"(/build/
*.exe
)";

const std::string clangd = R"(CompileFlags:
    CompilationDatabase: build/debug
    Add: [-std=c++23]

Diagnostics:
    UnusedIncludes: Strict
    MissingIncludes: Strict

    ClangTidy:
        Add:
            - bugprone-*
            - modernize-*
            - performance-*
            - readability-identifier-naming
        Remove:
            - modernize-use-trailing-return-type
            - modernize-avoid-c-arrays
            - bugprone-easily-swappable-parameters
        CheckOptions:
            readability-identifier-naming.FunctionCase: lower_case
            readability-identifier-naming.VariableCase: lower_case
            readability-identifier-naming.ClassCase: CamelCase
            readability-identifier-naming.StructCase: CamelCase
            readability-identifier-naming.EnumCase: CamelCase
            readability-identifier-naming.TypeAliasCase: CamelCase
            readability-identifier-naming.TypedefCase: CamelCase
            readability-identifier-naming.NamespaceCase: CamelCase

InlayHints:
    Enabled: Yes
    ParameterNames: Yes
    DeducedTypes: Yes
    Designators: Yes

Hover:
    ShowAKA: Yes
)";

const std::string build_commands = R"(# Clearing build folder
```Powershell
Remove-Item -Path ".\build\*" -Force -Recurse
```

# Building

## Debug
```Powershell
cmake --build build/debug
```

## Release
```Powershell
cmake --build build/release
```

# Master Branch

## Debug
```Powershell
cmake -S . -B build/debug -DCMAKE_EXPORT_COMPILE_COMMANDS=ON -DCMAKE_CXX_COMPILER=clang++ -DCMAKE_C_COMPILER=clang -DCMAKE_LINKER_TYPE=LLD -G Ninja -DCMAKE_BUILD_TYPE=Debug
```

## Release
```Powershell
cmake -S . -B build/release -DCMAKE_EXPORT_COMPILE_COMMANDS=ON -DCMAKE_CXX_COMPILER=clang++ -DCMAKE_C_COMPILER=clang -DCMAKE_LINKER_TYPE=LLD -G Ninja -DCMAKE_BUILD_TYPE=Release
```)";

const std::string exclude = R"(/.vscode/
/hidden/)";

const std::string README = R"(# MyApp

Project Description

![App](docs/app.png)

## Downloading

1. Go to the **[Release Page](https://github.com)**.
2. Under **Assets**, download:
   * **Windows:** `MyApp-Windows.zip`
   * **Mac:** `MyApp-Mac.dmg`
   * **Linux:** `MyApp-Linux.tar.gz`
3. Extract the folder and run.

## Features

* What does this thing do

## Prerequisites

* If needed

## Building from Source

Clone the repository and build with CMake.

```Powershell
git clone https://github.com/
cd my_project

cmake -B build/release -DCMAKE_BUILD_TYPE=Release
cmake --build build/release
```

## Usage

Write how to use this.)";

const std::string LICENSE = R"(This is free and unencumbered software released into the public domain.

Anyone is free to copy, modify, publish, use, compile, sell, or
distribute this software, either in source code form or as a compiled
binary, for any purpose, commercial or non-commercial, and by any
means.

In jurisdictions that recognize copyright laws, the author or authors
of this software dedicate any and all copyright interest in the
software to the public domain. We make this dedication for the benefit
of the public at large and to the detriment of our heirs and
successors. We intend this dedication to be an overt act of
relinquishment in perpetuity of all present and future rights to this
software under copyright law.

THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND,
EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF
MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT.
IN NO EVENT SHALL THE AUTHORS BE LIABLE FOR ANY CLAIM, DAMAGES OR
OTHER LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE,
ARISING FROM, OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR
OTHER DEALINGS IN THE SOFTWARE.

For more information, please refer to <https://unlicense.org/>)";

}