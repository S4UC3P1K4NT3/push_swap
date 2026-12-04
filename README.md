*This project has been created as part of the 42 curriculum by jeguiber, gtomasin.*

# push_swap

## Description

`push_swap` is a 42 School project about sorting integers using two stacks and a restricted set of operations. The program receives the initial values in stack A and prints a sequence of operations that sorts them in ascending order, with the goal of keeping that sequence short. Stack B is used as temporary storage.

The project provides three sorting strategies and an adaptive mode. It also offers an optional benchmark that reports the input disorder, selected strategy, and operation counts.

## Instructions

### Build

Build the executable with the provided Makefile:

```sh
make
```

This creates `push_swap`. `make clean` removes object files and library build files, `make fclean` also removes the executable, and `make re` performs a clean rebuild.

### Run

Pass integers as arguments. A quoted, space-separated list is also accepted:

```sh
./push_swap 4 67 3 87 23
./push_swap "4 67 3 87 23"
```

The output is a list of stack operations, one per line. To check a sequence with the provided checker (when available):

```sh
ARG="4 67 3 87 23"
./push_swap $ARG | ./checker_linux $ARG
```

The checker should print `OK` if the operations sort the stack, and `KO` otherwise. Invalid input, including non-integers, values outside the `int` range, or duplicates, prints `Error` to standard error.

### Strategies and options

Choose a strategy by passing one of these flags before or among the values:

| Flag | Strategy | Overview |
| --- | --- | --- |
| `--simple` | Bubble sort | Repeatedly compares adjacent values using stack operations. |
| `--medium` | Bucket sort | Splits the value range into buckets, moves values through stack B, then brings them back in order. |
| `--complex` | Binary radix sort | Maps values to ranks and sorts the ranks one bit at a time. |
| `--adaptive` | Automatic | Selects a strategy from the input disorder. This is the default. |

Adaptive mode selects simple below 20% disorder, medium from 20% up to (but not including) 50%, and complex at 50% or above. Disorder is the proportion of out-of-order pairs in the input.

Add `--bench` to print the benchmark summary to standard error while keeping the operation sequence on standard output:

```sh
./push_swap --bench --adaptive 4 67 3 87 23
```

## Algorithm choices

The adaptive mode uses the disorder metric to match the algorithm to the input. Nearly sorted inputs can be handled by the simple adjacent-swap strategy; inputs with moderate disorder use buckets to group values; highly disordered inputs use radix sorting, which scales more consistently for larger inputs.

The simple strategy is quadratic in the number of values in the worst case. The bucket strategy divides the value range into approximately √n buckets and restores values from stack B by repeatedly selecting its maximum; its practical operation count depends on the distribution of the input. The radix strategy first assigns each value a rank from 0 to n−1, then performs one pass per rank bit using `pb`, `ra`, and `pa`. Its sorting work is O(n log n) in the number of values, in addition to the rank-normalization step.

All three strategies use only the permitted stack operations (`sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`, `rra`, `rrb`, and `rrr`).

## Resources

- 42 School, *push_swap subject*, version 1.2 (project specification).
- Donald E. Knuth, *The Art of Computer Programming, Volume 3: Sorting and Searching* (sorting algorithms and complexity).
- [Binary radix sort](https://en.wikipedia.org/wiki/Radix_sort) (overview of digit-by-digit sorting).

AI assistance was used to draft this README from the project source code and the 42 subject. It was used for documentation only; the algorithm descriptions and command examples were checked against the repository. No project code was generated with AI for this README task.

## Authors

- [jeguiber](https://github.com/jeguiber)
- [gtomasin](https://github.com/gtomasin)
