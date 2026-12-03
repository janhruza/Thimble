# Numerous

A small command-line calculator written in C. The first argument selects the calculation, and the remaining arguments are passed to it. It works directly from the terminal and in scripts.

## Structure

```
Numerous/
├── Numerous.c
├── README.md
├── LICENSE.md
├── calculators/
│   ├── basic.c
│   ├── basic.h
│   ├── dist.c
│   ├── dist.h
│   ├── geometry.c
│   ├── geometry.h
│   └── ...
└── bin/
    └── calc
```

`Numerous.c` contains `main()` and dispatches the first argument to the matching command. Each group of commands lives in `calculators/` as a `.c` file with a matching `.h` header. `args.c` provides the shared number parser used by all commands. The compiled executable is `bin/calc`.

## Commands

### Distance (`dist.c`)

| Command | Description | Arguments |
|---------|-------------|-----------|
| `dist` | Distance between two points in 2D | `x1 y1 x2 y2` |
| `dist3` | Distance between two points in 3D | `x1 y1 z1 x2 y2 z2` |

### Geometry (`geometry.c`)

| Command | Description | Arguments |
|---------|-------------|-----------|
| `area` | Area of a circle, square, or rectangle | `circle r`, `square s`, or `rect a b` |
| `perimeter` | Perimeter of a circle, square, or rectangle | `circle r`, `square s`, or `rect a b` |
| `angle` | Angle between two 2D vectors | `p1x p1y p2x p2y` |
| `angle3` | Angle between two 3D vectors | `p1x p1y p1z p2x p2y p2z` |
| `midpoint` | Midpoint of two 2D points | `x1 y1 x2 y2` |
| `midpoint3` | Midpoint of two 3D points | `x1 y1 z1 x2 y2 z2` |

### Basic arithmetic and statistics (`basic.c`)

| Command | Description | Arguments |
|---------|-------------|-----------|
| `add` | Sum of the numbers | `number [number...]` |
| `sub` | Subtracts each following number from the first | `start number [number...]` |
| `mul` | Product of the numbers | `number [number...]` |
| `div` | Divides the first number by each following number | `dividend divisor [divisor...]` |
| `mean` | Arithmetic mean (average) | `number [number...]` |
| `med` | Median (the middle value) | `number [number...]` |
| `min` | Smallest number | `number [number...]` |
| `max` | Largest number | `number [number...]` |

Each command prints its result to standard output. Run any command with `-h` or `--help` to see its full usage.

## Examples

```sh
calc dist 1 2 4 6          # 5
calc dist3 0 0 0 1 2 2     # 3
calc area rect 10 20       # 200
calc midpoint 1 2 3 4      # 2 3
calc add 1 2 3.5           # 6.5
calc sub 10 2 3            # 5
calc mean 1 2 2 10         # 3.75
calc med 1 2 3 4           # 2.5
calc max 7 -2 4            # 7
```

## Build

From inside the `Numerous/` folder:

```sh
mkdir -p bin
gcc -Wall -Wextra -o bin/calc Numerous.c calculators/*.c -lm
```

The `*.c` pattern picks up `Numerous.c` and every calculator source file. The `-lm` flag links the math library, which provides functions such as `sqrt()`. It must come after the source files, because the linker reads libraries in order.

## Run

```sh
./bin/calc dist 1 2 4 6
```

## Roadmap

Planned commands, not yet available:

- **Powers and roots:** `hypot`, `pow`, `sqrt`, `cbrt`
- **Vectors:** `dot`, `norm`, `unit`, `cross`
- **Trigonometry:** `sin`, `cos`, `tan` (degrees or radians), `deg2rad`, `rad2deg`
- **Algebra:** `quadratic`, `linear`, `slope`
- **Number theory:** `gcd`, `lcm`, `prime`, `factor`, `fib`
- **Statistics:** `stddev`, `percent`

## License

This project is licensed under the MIT License.