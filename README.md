# push_swap

A sorting program written in C, built as part of the 42 İstanbul curriculum.
It sorts a list of integers using **two stacks** and a small, restricted set of operations,
and the goal is to use **as few operations as possible**.

## The rules

All numbers start in stack **a**, and stack **b** is empty. The program may only use
these operations:

| Operation | Effect |
|---|---|
| `sa` / `sb` / `ss` | Swap the top two elements of a / b / both |
| `pa` / `pb` | Push the top element of b onto a / of a onto b |
| `ra` / `rb` / `rr` | Rotate a / b / both up (the first element becomes the last) |
| `rra` / `rrb` / `rrr` | Reverse-rotate a / b / both (the last element becomes the first) |

At the end, stack a must be sorted in ascending order and stack b must be empty.

## Usage

```bash
make
./push_swap 3 2 5 1 4
./push_swap "3 2 5 1 4"        # numbers can also be passed as a single string
```

The program prints the list of operations, one per line:

```
pb
pb
ra
...
```

Invalid input (non-numeric values, numbers outside the `int` range, or duplicates)
prints `Error` to the standard error output.

## Algorithm

- **2 or 3 numbers:** solved directly with at most two moves, based on where the largest number is.
- **More than 3 numbers:** the **Turk algorithm**, a cost-based greedy approach well known in the 42 community.
  1. Push the first two numbers to stack b.
  2. For every number left in a, find its **target** in b: the largest number in b that is
     smaller than it (or the largest number in b if none is smaller).
  3. Compute the **cost** of each move: how many rotations are needed to bring the number and
     its target to the top of their stacks. Rotating upward or downward is chosen depending on
     whether the element is above or below the middle of its stack.
  4. Push the **cheapest** number to b. When both stacks need to rotate in the same direction,
     `rr` or `rrr` rotates them together, saving moves.
  5. Repeat until only 3 numbers remain in a, then sort those 3 directly.
  6. Push every number back from b to a, each into its correct position
     (above the smallest number in a that is larger than it).
  7. Rotate a until the smallest number is on top.

## Project structure

```
push_swap.c     # entry point, argument parsing
checker.c       # input validation: numbers, int limits, duplicates
init_nodes.c    # computing positions, targets and costs
target.c        # finding target nodes, smallest and largest values
cheapest.c      # cost calculation and choosing the cheapest move
sort_small.c    # sorting 2-3 numbers
sort_big.c      # main algorithm for larger inputs
rotate_push.c   # combined rotations and moving elements to the top
operations*.c   # swap, push, rotate and reverse-rotate operations
stack_utils.c   # linked-list helpers
free_end.c      # memory cleanup and error handling
libft/          # my own C library (see the libft project)
```

## Author

**staylan**, 42 İstanbul
