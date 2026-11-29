# Numerous

A small command-line calculator written in C. The first argument selects the calculation, and the remaining arguments are passed to it. It works directly from the terminal and in scripts.

## Structure

## Structure

```
Numerous/
├── Numerous.c
├── README.md
├── LICENSE.md
├── calculators/
│   ├── dist.c
│   ├── dist.h
│   └── ...
└── bin/
    └── calc
```

`Numerous.c` contains `main()` and dispatches the first argument to the matching calculator. Each calculator lives in `calculators/` as a `.c` file with a matching `.h` header. The compiled executable is `bin/calc`.

## Calculators

| Command | Description | Arguments |
|---------|-------------|-----------|
| `dist` | Distance between two points in 2D | `x1 y1 x2 y2` |
| `dist3` | Distance between two points in 3D | `x1 y1 z1 x2 y2 z2` |

## Usage

```sh
calc <command> [arguments...]
```

### dist

Calculates the Euclidean distance between two points in a plane.

```sh
calc dist 1 2 4 6    # 5
calc dist 0 0 3 4    # 5
```

### dist3

Calculates the Euclidean distance between two points in 3D space.

```sh
calc dist3 0 0 0 1 2 2    # 3
calc dist3 1 1 1 4 5 1    # 5
```

## Build

From inside the `Numerous/` folder:

```sh
mkdir -p bin
gcc -Wall -Wextra -o bin/calc Numerous.c calculators/*.c -lm
```

The `*.c` pattern picks up `Numerous.c` and every calculator source file. The `-lm` flag links the math library, which provides `sqrt()`. It must come after the source files, because the linker reads libraries in order.

## Run

```sh
./bin/calc dist 1 2 4 6
```

## License

This project is licensed under the MIT License.