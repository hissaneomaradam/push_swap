*This project has been created as part of the 42 curriculum by bbenmoui, ohissane.*

# push_swap

## Description

`push_swap` receives distinct signed integers on stack A, with the first
integer on top. Stack B starts empty. The goal is to leave A in ascending
order with its smallest value on top and B empty, using as few instructions
as possible. The program prints a sequence of moves. The bonus program
`checker` replays those moves against the original input.

## Instructions

From the project root, use a C compiler available as `cc` and Make.
No installation step is needed.

| Command | Result |
| --- | --- |
| `make` or `make all` | Build `push_swap` with `-Wall -Wextra -Werror -g` |
| `make bonus` | Build `checker` |
| `make clean` / `make clean_bonus` | Remove the corresponding object files |
| `make fclean` / `make fclean_bonus` | Also remove the corresponding executable |
| `make re` / `make re_bonus` | Rebuild the corresponding target |

### First run

```sh
make
make bonus
./push_swap --simple 3 2 1
./push_swap --simple 3 2 1 | ./checker 3 2 1
```

The first run prints `sa` and `rra`, one per line. With the top on the left,
`sa` changes `[3, 2, 1]` to `[2, 3, 1]`. Then `rra` brings the bottom
element to the top, giving `[1, 2, 3]`. The pipeline prints `OK`.

| Effect | A | B | Both as one instruction |
| --- | --- | --- | --- |
| Swap the first two elements | `sa` | `sb` | `ss` |
| Move the top to the bottom | `ra` | `rb` | `rr` |
| Move the bottom to the top | `rra` | `rrb` | `rrr` |

`pa` moves the top of B onto A. `pb` moves the top of A onto B.
A push from an empty stack has no effect.

### Benchmark and checker

```sh
./push_swap --medium --bench 9 -1 5 0 3 55 65 8 74 98 -25 34 > moves.txt 2> bench.txt
wc -l < moves.txt
./checker 9 -1 5 0 3 55 65 8 74 98 -25 34 < moves.txt
```

Only instructions go to stdout. With `--bench`, stderr reports disorder
as a percentage, strategy and complexity, total moves and the count of
each of the eleven instructions. Compare the line count with `total_ops`.
Keep stderr separate so the checker only receives moves.

Pass the checker the same integers in the same order, without flags.
It reads one newline-terminated instruction per line until EOF. It reports
`OK` for a sorted A and empty B, `KO` for an unfinished sort, and
`Error` on stderr for an invalid instruction or invalid input.

```sh
printf 'sa\nrra\n' | ./checker 3 2 1    # OK
printf 'sa\n' | ./checker 3 2 1         # KO
printf 'bad\n' | ./checker 3 2 1        # Error
```

## Input rules

These tables define the intended command line. The [observed differences](#observed-differences)
below record cases where the current implementation deviates.

| Option | Meaning |
| --- | --- |
| `--simple` | Force insertion-based sorting |
| `--medium` | Force rank chunks |
| `--complex` | Force binary LSD radix sorting |
| `--adaptive` | Select by disorder, also the default |
| `--bench` | Enable statistics with any strategy or the default |

Use at most one strategy and at most one `--bench`. A flag may appear
only once, including inside a quoted pair. Two different strategy names
also conflict. With no arguments, the program stays silent. Flags alone
are invalid. Already sorted input needs zero moves.

### Where flags can go

Keep all numbers in one uninterrupted block. One flag can go before
or after it. Two separate flags can go together on either side or one
on each side. Either flag may come first.

| Arguments after `./push_swap` | Expected result |
| --- | --- |
| `3 2 1` | Adaptive |
| `--simple 3 2 1` | Simple |
| `3 2 1 --bench` | Adaptive with statistics |
| `--simple --bench 3 2 1` | Valid |
| `--simple 3 2 1 --bench` | Valid |
| `--bench 3 2 1 --simple` | Valid |
| `3 2 1 --bench --simple` | Valid |
| `--simple 3 --bench 2` | Error, numbers split |
| `3 --simple 2 --bench` | Error, numbers split |
| `3 --bench 2` | Error, numbers split |
| `--simple --simple 3 2 1` | Error, repeated strategy |
| `--bench 3 2 1 --bench` | Error, repeated benchmark |
| `--simple --medium 3 2 1` | Error, conflicting strategies |
| `--unknown 3 2 1` | Error, unknown option |
| `--simple --bench` | Error, no numbers |

### Quoted flag pairs

Inside one quoted argument, separate the two flags with **exactly one
ASCII space**. No leading space, trailing space, tab or extra character
is allowed. A pair consumes both available flags. Outside quotes, the
shell separates arguments before the program receives them, so repeated
unquoted separator spaces cannot be counted by the program.

| Arguments | Expected result |
| --- | --- |
| `"--simple --bench" 3 2 1` | Valid |
| `3 2 1 "--bench --simple"` | Valid |
| `"--simple  --bench" 3 2 1` | Error, two spaces |
| `"--simple --bench " 3 2 1` | Error, trailing space |
| `" --simple --bench" 3 2 1` | Error, leading space |
| `"--simple --bench" 3 2 1 "--simple --bench"` | Error, repeated pair |
| `--simple 3 2 "--simple --bench"` | Error, repeated strategy |

In Bash, use the following to pass an actual tab after a space.

```bash
./push_swap $'--simple \t--bench' 3 2 1  # Error
```

### Integers

Each token must contain one or more decimal digits, optionally preceded
by one `+` or `-`. The sign must touch the first digit. Values must be
unique after conversion and lie in the inclusive range
`[-2147483648, 2147483647]`. Quoted number lists allow surrounding
spaces. Invalid input should produce `Error\n` on stderr and no moves.

| Arguments | Expected result |
| --- | --- |
| `" 1 2 3 4 "` | Valid, zero moves |
| `2147483647 -2147483648 00 +7` | Valid, four distinct values |
| `1 01` or `0 -0` | Error, equivalent values |
| `2147483648` or `-2147483649` | Error, out of range |
| `""` or `"   "` | Error, empty input argument |
| `2a`, `1.2`, `7-`, `--`, `--3`, `+-2`, `+`, `-` | Error, malformed token |

## Algorithms and complexity

The cost below counts printed instructions. Internal comparisons and
memory allocations are measured separately. The program assigns each
number a rank equal to the count of smaller values. For example,
`[9, -1, 5, 0]` becomes `[3, 0, 2, 1]`. Ranks preserve ordering and
let both chunks and radix sorting work with negative inputs.

### Simple — insertion through B

For two unsorted values, one rotation suffices. Three values use a
fixed set of comparisons and at most two moves. Larger inputs start by
pushing two elements to B. While A has more than three elements, the
code searches B for a descending gap or rotates its maximum to the top
for a new extreme, then pushes the next element.

The return phase is the key to correctness. In a circularly sorted A,
find the smallest rank greater than the incoming rank, wrapping to the
minimum if necessary. Rotate that successor to the top and use `pa`.
For instance, inserting 4 into `[1, 3, 6]` gives `[6, 1, 3]` after
`rra`, then `[4, 6, 1, 3]` after `pa`. The circular order is preserved.
Finally rotate rank zero to the top. This approach needs no extra
partition table. At most a linear number of rotations per insertion
over a linear number of elements gives **O(n²) moves**.

Source files include [ft_simple.c](ft_simple.c) and [ft_helpers.c](ft_helpers.c).

### Medium — rank chunks

Choose `k = ceil(sqrt(n))` chunks of width `w = ceil(n / k)`.
For 10 elements the ranges are 0–2, 3–5, 6–8 and 9. Count the members
of the current range in A, rotate past other ranks and push matching
ones to B. Rotate B when the pushed rank is below the integer midpoint.
This places the two parts of each new chunk near opposite ends of B.

Restore ranks from largest to smallest. Search both directions in B
and use the shorter rotation sequence before each `pa`. The first value
returned becomes the bottom of the final A. Each subsequent value is
smaller, so the last push places the minimum on top.

Each chunk scans A at most once in moves, costing O(nk) altogether.
The newest remaining chunk forms a contiguous arc across the circular
boundary of B. Removing a rank from that arc leaves the next search at
the removal point, within O(w) rotations of any remaining member.
After the chunk is exhausted, the next chunk is exposed. Returning
all values costs O(nw). Balancing both terms gives **O(n√n) moves**.

See [ft_medium_funcs.c](ft_medium_funcs.c), [ft_medium_helpers.c](ft_medium_helpers.c)
and [ft_medium.c](ft_medium.c).

### Complex — binary LSD radix

For more than three numbers, process bits from least to most significant.
For each original member of A, use `pb` for a zero bit or `ra` for a
one bit. Return every zero with `pa`. The two pushes reverse the zero
group twice, while rotations preserve the order of the ones. Each pass
therefore preserves the ordering established by earlier bits.

A pass costs exactly `n + zero_count` moves. The implementation counts
the bits of **n**, giving `floor(log2(n)) + 1` passes. At a power of two
this includes one redundant all-zero pass. For four unsorted numbers,
ranks 0–3 have zero counts 2, 2 and 4, giving 6 + 6 + 8 = 20 moves.
Each pass costs at most 2n, hence **O(n log n) moves**. The bound is
independent of the original order once sorting begins.

See [ft_complex.c](ft_complex.c) and [ft_reverse_rotate.c](ft_reverse_rotate.c).

### Adaptive — choosing by disorder

Count pairs with an earlier value greater than a later one. Divide by
`n(n - 1) / 2`, using zero disorder for fewer than two values. For
`[3, 1, 2]`, two of three pairs are inverted, so the ratio is 2/3.
The implementation checks the unformatted ratio before sorting.

| Disorder | Action | Move bound |
| --- | --- | --- |
| 0 | Return immediately | 0 moves |
| Above 0 and below 20% | Simple | O(n²) |
| At least 20% and below 50% | Medium | O(n√n) |
| At least 50% | Complex | O(n log n) |

The thresholds follow the subject's required regimes. Simple avoids
a fixed number of full bit passes on lightly disturbed input. Chunks
limit rotation distances for intermediate disorder. Radix provides a
predictable pass count for highly disordered input. The thresholds
do not guarantee the fewest moves for every individual permutation.

See [ft_input.c](ft_input.c) and [ft_adaptive.c](ft_adaptive.c).

### Time and space outside the move count

The two stacks share n nodes. Each sorter uses constant additional
working storage beyond the stacks, including Medium's two rank bounds.
Adaptive runs only one sorter. Duplicate detection, inversion counting
and rank assignment each take O(n²) comparisons when executed.

The current input buffer deserves separate accounting. At a growth
threshold of `64 * b` elements, `ft_resize_number_array` allocates
`64 * b * (b + 1)` integer slots. This can reserve **O(n²) space**
despite only n live values. At 500 values, the last threshold is 448,
so the allocation is 448 × 8 = 3,584 slots. This is a property of
[ft_parse_args.c](ft_parse_args.c), independent of the sorting strategy.

### Performance targets and sample runs

Section VI.6 of the subject uses strict limits. The counts below are
from one input per size, with the same permutation for all four methods.
All eight sequences returned `OK` from the included checker.

| Size | Minimum | Good | Excellent | Simple | Medium | Complex | Adaptive |
| --- | --- | --- | --- | --- | --- | --- | --- |
| 100 | < 2,000 | < 1,500 | < 700 | 1,693 | 795 | 1,084 | 1,084 |
| 500 | < 12,000 | < 8,000 | < 5,500 | 10,725 | 7,416 | 6,784 | 6,784 |

The forced Simple run exceeded the 500-value minimum limit. These
measurements describe only those inputs. To regenerate them with the
same Python random sampling implementation used for the test, run
the following from the project root after building both executables.

```sh
python3 - <<'PYTHON'
import random
import subprocess

rng = random.Random(27)
for size in (2, 3, 4, 5, 10, 20, 100, 500):
    values = list(map(str, rng.sample(range(-1000, 1000), size)))
    for strategy in ("--simple", "--medium", "--complex", "--adaptive"):
        moves = subprocess.check_output(["./push_swap", strategy, *values])
        result = subprocess.check_output(["./checker", *values], input=moves)
        print(size, strategy, len(moves.splitlines()), result.decode().strip())
PYTHON
```

## Observed differences

These results were reproduced with the supplied program logic. The
renaming pass preserves them. For timeout cases on Linux, prefix the
command with `timeout 2` to stop it after two seconds.

| Test | Expected | Observed |
| --- | --- | --- |
| `./push_swap +` or `./push_swap -` | Error | Silent exit |
| `./push_swap 1.2` | Error | Timed out after 2 seconds |
| `./push_swap 3 --simple 2 --bench` | Error | Timed out after 2 seconds |
| `./push_swap "  --simple --bench" 3 2 1` | Error | Leading spaces were stripped and the pair accepted |
| `./push_swap --simple 3 2 "--simple --bench"` | Error | Benchmark reported zero moves |
| `./push_swap --simple --bench 3 2 1` | Plain percentage text | Extra NUL bytes in the percentage |
| `printf 'sa\n' \| ./checker 2 1` | OK followed by a newline | OK without a newline |

The integer reader can finish without consuming a digit. The grouped
flag parser and separate flag parser use different paths. In the
benchmark formatter, the decimal point and padding zero use the file
descriptor as the byte count. Inspect the raw output with the following
command.

```sh
./push_swap --simple --bench 3 2 1 2> bench.txt
od -An -tx1 bench.txt
```

## Contributions

Attribution follows the original 42 file headers. They identify file
authors and do not establish every individual edit or review.

| Login | Areas credited in the original source headers |
| --- | --- |
| **bbenmoui** | Main program, integer parsing, paired flags, stack construction and ranking, rotations, adaptive and radix strategies, formatted output, bonus checker and line reader |
| **ohissane** | Separate flags, setup and disorder calculation, benchmark report, mandatory swaps and pushes, node transfer, cleanup, Simple insertion and merge, Medium chunks and retrieval |

## Resources

- 42, *Push_swap*, version 1.2, supplied subject, chapters VI–IX. Operation model, strategy regimes, command line, documentation and checker requirements.
- Supplied *Push_swap evaluation sheet*, especially the README, strategy and benchmark checks.
- [NIST Dictionary of Algorithms and Data Structures — insertion sort](https://xlinux.nist.gov/dads/HTML/insertionSort.html) for the insertion principle.
- [NIST Dictionary of Algorithms and Data Structures — radix sort](https://xlinux.nist.gov/dads/HTML/radixsort.html) for the order-preserving digit passes.

### AI assistance

AI tools were used as supplementary resources throughout the project to support the development workflow and documentation process.

Our use was mainly focused on:
- Clarifying technical concepts and helping us better understand certain implementation choices.
- Assisting with debugging approaches and interpreting compiler errors, warnings, and test results.
- Improving the clarity, consistency, and structure of the project documentation.
- Supporting the organization of the codebase, including naming conventions, file structure, and Makefile consistency.

All implementation decisions, algorithm design, and project logic were reviewed and validated by the team. AI-generated suggestions were treated as references rather than accepted automatically.
