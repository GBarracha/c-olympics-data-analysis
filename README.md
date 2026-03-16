# Olympic Games Data Analysis (C & ADTs)

This project is a command-line interpreter application developed in **C** to extract, process, and visualize statistical information from historical Olympic Games datasets.

It was developed for the **Algorithms and Abstract Data Types (ATAD)** course, focusing heavily on memory management, custom data structures, and robust input validation.

---

## About the Project

The application acts as a **REPL** (Read-Eval-Print Loop) system that parses large `.csv` files containing information about Athletes, Medals, and Host Cities. Users can run complex queries to extract deep statistical insights — such as calculating the top N athletes with the most medals in a specific era.

---

## Architecture & Custom Modules

Instead of relying on high-level libraries, this project implements strict, custom Abstract Data Types (ADTs) and modules:

- **Custom ADTs** — `List`, `Map`, and `Set` built from scratch to manage Athletes, Hosts, and unique Disciplines efficiently in memory.
- **Input Module (`input.h`)** — A robust mechanism to handle user input (integers, doubles, strings) safely, preventing buffer overflows. Also includes a custom `splitString` tokenizer crucial for parsing complex CSV files cleanly.

---

## Tech Stack & Tooling

![C](https://img.shields.io/badge/c-%2300599C.svg?style=for-the-badge&logo=c&logoColor=white)

| Tool | Purpose |
|---|---|
| **C** | Primary language |
| **GCC + GNU Make** | Compilation |
| **GDB** | Debugging |
| **Valgrind** | Memory leak profiling |
| **Doxygen** | Documentation generation |

---

## Compiling and Running

This project uses a `Makefile` to streamline compilation.

**1. Compile:**
```bash
make
```

**2. Run** (default executable is `prog`):
```bash
./prog
```

---

## Memory Leak Detection (Valgrind)

Since this project relies heavily on dynamic memory allocation for its ADTs, Valgrind is used to ensure there are **zero memory leaks**.

**Option A — manually:**
```bash
make debug
valgrind --leak-check=full ./prog
```

**Option B — via the included script:**
```bash
make debug
bash mem_check.sh
```

When the program exits, it will present a detailed memory leak report.

---

## Debugging

This project is tailored for **VS Code**. To start a debug session:

1. Navigate to the **Run** tab on the left sidebar.
2. Click the green play icon ▶ beside `gdb - Debug project`.
3. Set your breakpoints in the editor before starting!

---

## Generating Documentation

The codebase is documented following the **Doxygen** standard. A `Doxyfile` suited for C is provided.

**Generate the HTML docs:**
```bash
doxygen Doxyfile
```

This will produce an `html/` folder with the full project documentation. Open `html/index.html` in your browser to view it.

---

## Authors

- **Gonçalo Barracha**