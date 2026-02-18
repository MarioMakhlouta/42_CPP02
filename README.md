*This project has been created as part of the 42 curriculum by mmakhlou (Mario Makhlouta).*

# CPP Module 02 (CPP02 — Milestone 04)

## Description

This project (**CPP02** in **Milestone 04**) introduces **ad-hoc polymorphism**, **operator overloading**, and the **Orthodox Canonical Form** in C++98. The goal is to implement a fixed-point number class and use it in a 2D point-in-triangle test (BSP).

- **Fixed-point numbers**: A numeric representation that stores values as integers with a fixed number of fractional bits (8 here), giving a balance between performance and precision compared to floating-point or plain integers.
- **Orthodox Canonical Form**: Each class provides a default constructor, copy constructor, copy assignment operator, and destructor.
- **Exercises**:
  - **ex00**: Basic `Fixed` class with raw get/set and Orthodox Canonical Form.
  - **ex01**: `Fixed` with int/float constructors, `toFloat()`, `toInt()`, and `operator<<`.
  - **ex02**: Comparison and arithmetic operators, pre/post increment/decrement, and static `min`/`max`.
  - **ex03**: `Point` class using `Fixed` coordinates and a `bsp()` function that returns whether a point is strictly inside a triangle (false if on a vertex or edge).

## Instructions

### Compilation

Use `make` inside each exercise directory. The code is compiled with:

- `c++` (or `g++`)
- Flags: `-Wall -Wextra -Werror -std=c++98`

```bash
cd ex00 && make
cd ex01 && make
cd ex02 && make
cd ex03 && make
```

### Execution

Run the produced executable (default name: `a.out`) in each exercise folder:

```bash
./a.out
```

### Clean

- `make clean` — remove object files
- `make fclean` — remove object files and the executable
- `make re` — fclean then build again

## Resources

- [Fixed-point arithmetic (Wikipedia)](https://en.wikipedia.org/wiki/Fixed-point_arithmetic)
- [Berkeley — Fixed Point Arithmetic](https://inst.eecs.berkeley.edu/~cs61c/sp06/handout/fixedpt.html)
- [C++98 reference (cppreference)](https://en.cppreference.com/w/cpp)
- 42 Intranet: C++ Module 02 subject and FAQ on AI use

### AI usage

- **Documentation and structure**: AI was used to recall the Orthodox Canonical Form rules, fixed-point conversion formulas, and the expected output/behavior from the subject.
- **README**: This README was drafted with AI to match the required sections (description, instructions, resources, AI usage).
