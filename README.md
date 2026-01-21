This project has been created as part of the 42 curriculum by `blidriss`

## Description 
push_swap is an algorithmic project that focuses on sorting a stack of integers using the minimum number of moves possible. The project is restricted to two stacks, **stack A** and **stack B**, where stack A initially contains all input values and stack B is used as an auxiliary stack during the sorting process.

Sorting is performed using a limited and predefined set of operations such as `sa`, `sb`, `pa`, `pb`, `ra`, `rb`, `rra`, and related variants. These constraints require designing an efficient algorithm that carefully manages stack rotations and pushes.

Allowed Operations (Overview)

- `sa` / `sb`: swap the first two elements of a stack
- `pa` / `pb`: push the top element from one stack to the other
- `ra` / `rb`: rotate a stack upward
- `rra` / `rrb`: rotate a stack downward


The main objective of this project is to implement an optimized sorting strategy that respects all operational restrictions while minimizing the total number of operations, especially for larger input sizes.

## Instructions

### Compilation

To compile the project, use the following command:

```bash
make
```
This will generate the push_swap executable.

To compile checker use the folowing command :
```bash
make bonus
```
This will generate the checker program.
#### Available make commands: 

To remove ojbect file
```bash
make clean
```
To remove ojbect file and the executable program 
```bash
make fclean
```
To recompile the program frome scratch
```bash
make re
```
### Execution & Usage

Run the program by passing a list of integers like this 
```bash
./push_swap 5 1 4 2 3
```
The program outputs a sequence of operations that will sort the numbers in ascending order using the allowed instructions.

Example : 
```bash
$./push_swap 5 1 4 2 3
ra
pb
ra
pb
rra
sa
pa
pa
```

To verify the correctness of the output, you can use the `checker` program by piping the result of `push_swap` into it:

```bash
./push_swap 5 1 4 2 3 | ./checker 5 1 4 2 3
```
Example for output 
```bash
OK
```
## Algorithm Overview

This project uses a **chunk-based sorting algorithm** to efficiently sort a stack of integers while minimizing the number of operations under the push_swap constraints.

### Chunk-Based Strategy

The input is divided into **chunks**, which are processed progressively instead of sorting the entire stack at once.  
Elements belonging to the current chunk are moved from **stack A** to **stack B**, using rotations to minimize unnecessary operations.  
Smaller values are pushed earlier to keep stack B organized.

This approach significantly reduces the total number of operations for large input sizes.

### Indexing
To simplify comparisons, values are first **indexed** according to their relative order, allowing the algorithm to work with continuous ranges of values.

#### Example
```text
Input values:    9 1 5 3 6 2
After indexing:  5 0 3 2 4 1
``` 
### Rebuilding Stack A
Once all chunks have been pushed to **stack B**, the algorithm restores the sorted order by:
- Locating the largest value in stack B
- Rotating stack B in the shortest direction to bring it to the top
- Pushing it back to stack A

Repeating this process results in stack A being rebuilt in ascending order with optimized rotations and minimal operations.

## Resources

The following resources were used to understand the concepts required to complete this project:

- The 42 **push_swap** subject 
- General explanations of sorting algorithms and data structures (stacks and linked lists)
- Discussions with peers to better understand optimization strategies and common pitfalls
- some links where idea come from:

https://youtu.be/VuXbEb5ywrU?si=Ejs--t5ERaXC98nT
  
https://en.wikipedia.org/wiki/Bucket_sort

### AI Usage

AI tools were used as:
- Clarify algorithmic concepts such as chunk-based sorting strategies
- Understand optimization techniques for reducing the number of operations

