<div align="center">

# C++ Practicing Programs

A growing collection of standalone **C++17** console apps built while mastering C++ fundamentals — from loops and conditionals to functions, input validation, and `std::vector`.

[![Build C++ Programs](https://github.com/neo-codes/Cpp-Practicing-Programs/actions/workflows/build.yml/badge.svg)](https://github.com/neo-codes/Cpp-Practicing-Programs/actions/workflows/build.yml)
![C++17](https://img.shields.io/badge/C%2B%2B-17-00599C?logo=cplusplus&logoColor=white)
![Programs](https://img.shields.io/badge/Programs-8-brightgreen)
[![License: MIT](https://img.shields.io/badge/License-MIT-blue.svg)](LICENSE)

</div>

---

## Programs

| # | Program | Source | What It Does | Key Concepts |
| :-: | --- | --- | --- | --- |
| 1 | **Rectangle Pattern Generator** | [`src/rectangle_pattern_generator.cpp`](src/rectangle_pattern_generator.cpp) | Renders a custom rows × columns grid using any character symbol. | Nested `for` loops, formatted output |
| 2 | **Number Guessing Game** | [`src/number_guessing_game.cpp`](src/number_guessing_game.cpp) | Picks a random number (1–10) and gives `LOW` / `HIGH` hints until you win. | `srand`/`rand`, `do-while` loop, attempt counter |
| 3 | **Grade Average Calculator** | [`src/grade_average_calculator.cpp`](src/grade_average_calculator.cpp) | Collects 1–5 subject scores, averages them, and reports pass/fail (`>= 70`). | `std::vector`, `std::accumulate`, validation |
| 4 | **Console Calculator** | [`src/console_calculator.cpp`](src/console_calculator.cpp) | Interactive calculator for `+`, `-`, `*`, `/`, and `^` with zero-division guard. | Functions, `switch`, ternary `?:`, `<cmath>`, `<cctype>` |
| 5 | **Temperature Converter** | [`src/temperature_converter.cpp`](src/temperature_converter.cpp) | Menu-driven converter between Fahrenheit (`°F`) and Celsius (`°C`). | `double` parameters, `switch`, `do-while`, `<cctype>` |
| 6 | **Banking Simulator** | [`src/banking_simulator.cpp`](src/banking_simulator.cpp) | Account system to check balance, deposit, and withdraw with overdraft protection. | Return-value functions, `std::cin.fail()`, `std::fixed`, `std::setprecision` |
| 7 | **To-Do List** | [`src/todo_list.cpp`](src/todo_list.cpp) | Interactive task manager to add, list, and remove tasks by name. | Function prototypes, pass-by-reference (`&`), `std::vector::erase` |
| 8 | **Students Grade Analyzer** | [`src/students_grade_analyzer.cpp`](src/students_grade_analyzer.cpp) | Stores 3 scores per student in a 2D vector, computes each average, and finds the top student. | 2D `std::vector`, range-based `for`, `std::cin.fail()`, `std::fixed`, `std::setprecision` |

---

## Learning Roadmap

- [x] Variables, operators, & `std::cin` / `std::getline`
- [x] Conditionals (`if`/`else`, `switch`, ternary `?:`)
- [x] Loops (`for`, `while`, `do-while`, nested loops) & random numbers
- [x] Functions, prototypes, return values & pass-by-reference (`&`)
- [x] `std::vector`, 2D vectors, `<numeric>`, & stream error handling (`std::cin.fail()`)
- [ ] Arrays, searching/sorting, & 2D arrays
- [ ] Pointers, dynamic memory, structs & OOP

---

## Quick Start

### Requirements
- A C++17 compiler (`g++` 7+ or `clang++` 5+)
- `make` *(optional)*

### Clone & Build All

```bash
git clone https://github.com/neo-codes/Cpp-Practicing-Programs.git
cd Cpp-Practicing-Programs
make
```

### Run Any Program

Run directly with `make` (builds + launches in one command):

```bash
make run-todo_list
make run-banking_simulator
make run-console_calculator
```

Or run the compiled binaries in `bin/`:

```bash
./bin/<program_name>
```

See all available `make` targets:

```bash
make help
```

Clean compiled binaries:

```bash
make clean
```

### Compile a Single File Without `make`

```bash
g++ -std=c++17 -Wall -Wextra -O2 src/todo_list.cpp -o todo_list
./todo_list
```

> **Note:** Programs use `std::system("clear")` for Linux/macOS terminals. On Windows, replace `"clear"` with `"cls"` or run via WSL / Git Bash.

---

## Project Structure

```text
Cpp-Practicing-Programs/
├── .github/
│   └── workflows/
│       └── build.yml          # GitHub Actions CI: compiles all programs on push/PR
├── bin/
│   └── todo_list              # Pre-built Linux binary for todo_list (other binaries built locally via make)
├── src/
│   ├── banking_simulator.cpp
│   ├── console_calculator.cpp
│   ├── grade_average_calculator.cpp
│   ├── number_guessing_game.cpp
│   ├── rectangle_pattern_generator.cpp
│   ├── students_grade_analyzer.cpp
│   ├── temperature_converter.cpp
│   └── todo_list.cpp
├── .gitignore
├── LICENSE
├── Makefile                   # Auto-discovers all src/*.cpp files
└── README.md
```

---

## Adding a New Program

Because the `Makefile` auto-discovers every `*.cpp` file in `src/`, adding a new app takes just 3 steps:

1. Save your source file in `src/` (e.g., `src/my_app.cpp`).
2. Test it with `make run-my_app`.
3. Add a row to the **Programs** table and **Project Structure** in `README.md`, then commit and push.

---

## License

Licensed under the [MIT License](LICENSE).
