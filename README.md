# Structured programming in C++

Start in [examples](examples) for eleven standalone C++17 programs. The extensionless files at the repository root are original study notes. Some combine several entry points or illustrate compilation errors.

| Topic | Try it |
| --- | --- |
| Arrays | Give Array.cpp a count followed by integers. Input `3 1 2 3` prints `6`. |
| Strings | Cstring.cpp reads a line and counts its bytes, including spaces. |
| Functions | Function.cpp calculates a circle's area from a nonnegative radius. |
| Pointers | Pointer.cpp prints addresses and walks an array. Addresses vary by run. |
| Classes and structs | Compare constructors, public fields, private fields, methods and getters in the student examples. |

```sh
g++ -std=c++17 examples/Array.cpp -o array
echo '3 1 2 3' | ./array
bash check.sh
```

The Bash check compiles each example separately with warnings treated as errors and verifies four sample outputs.
