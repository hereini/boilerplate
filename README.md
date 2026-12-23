# boilerplate

Quickly generate boilerplate project structures.

## Features
* Generates C++ boilerplate code

## Building from Source
Clone the repository and build with CMake.

```Powershell
git clone https://github.com/hereini/boilerplate.git
cd boilerplate

cmake -B build/release -DCMAKE_BUILD_TYPE=Release
cmake --build build/release
```

## Usage
In the directory you want the boilerplate to be added, run:

```Powershell
boilerplate cpp
```