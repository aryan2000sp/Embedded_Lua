# Cmake Documentation

---

#### What is list file or CML?

- It is the `CMakeLists.txt` file which is present in the directory where your project is setup.
- `CMakeLists.txt` will provide instructions to `CMake` on how to handle files and operations local to that directory or subdirectories.
- This file contains the instructions/commands on how to build the project with what kind of presets.

#### Commands and there usage

1. [cmake_minimum_required()](https://cmake.org/cmake/help/latest/command/cmake_minimum_required.html#command:cmake_minimum_required)
    - is a compatibility guarantee provided by CMake to the project developer.
    - When called, it ensures that CMake will adopt the behavior of the listed version.
    - If a later version of CMake is invoked on a CML containing the above code, it will act exactly as if it were CMake 3.23.

2. [project()](https://cmake.org/cmake/help/latest/command/project.html#command:project)
    - It informs CMake that what follows is the description of a distinct software project of a given name.
    - When CMake sees the project() command it performs various checks to ensure the environment is suitable for building software; such as checking for compilers and other build tooling, and discovering properties like the endianness of the host and target machines.

3. [add_executable()](https://cmake.org/cmake/help/latest/command/add_executable.html#command:add_executable)
    - This command creates a target.
    - A target is a name the developer gives to a collection of properties
    - Some examples of properties a target might want to keep track of are:
        - The artifact kind (executable, library, header collection,etc)
        - Source files
        - Include directories
        - Output name of an executable or library
        - Dependencies
        - Compiler and linker flags

4. [target_sources()](https://cmake.org/cmake/help/latest/command/target_sources.html#command:target_sources)
    - Takes as arguments a target name followed by one or more collections of files.
    - Each collection of files is prefixed by a scope keyword (explore this topic later).
