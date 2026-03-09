## push_swap

Files to Submit Makefile, *.h, *.c

Makefile NAME, all, clean, fclean, re

Arguments stack a: A list of integers

**External Function**

• read, write, malloc, free, exit

• ft_printf or any equivalent YOU coded 

• Libft authorized

++ I am also using doxygen documentation formatting!





## the rules:
2 stacks. we get stack 'a' of random positive numbers. => to sort ascending on stack 'a'.




## mandatory parts in the readme
here:
• The very first line must be italicized and read: This project has been created as part of the 42 curriculum by <login1>[, <login2>[, <login3>[...]]].

• A “Description” section that clearly presents the project, including its goal and a
brief overview.

• An “Instructions” section containing any relevant information about compilation, installation, and/or execution.

• A “Resources” section listing classic references related to the topic (documentation, articles, tutorials, etc.), as well as a description of how AI was used — specifying for which tasks and which parts of the project.

➠ Additional sections may be required depending on the project (e.g., usage examples, feature list, technical choices, etc.).


## Adding my references here:




# my steps:
1) Repo skeleton (no logic yet)

includes/push_swap.h

src/

libft/ 

Makefile with -Wall -Wextra -Werror (mandatory) 

push_swap


2) Data model first

Create:

t_node { int val; int idx; struct t_node *next; }

t_stack { t_node *head; t_node *tail; int size; }

Goal: you can create nodes, push front/back, free list.

3) Argument handling (before parsing ints)

Implement:

If argc < 2 → return 0, print nothing 

push_swap

If argc == 2 and contains spaces → split into tokens

Else tokens are argv[1..]

Goal: you end with char **tokens you can loop through.

4) Validation (strict)

For each token:

valid integer format (+/- optional, then digits)

overflow check for int range
Then:

duplicates check (best done using an int array copy + sort, or O(n²) early)

On error: write "Error\n" to stderr 

push_swap

Goal: you either have a clean list of ints or you exit correctly.

5) Build stack A

Convert each int to t_node and append to stack A (preserve input order)

Stack B empty

Goal: stack A matches input exactly.

6) Index compression (MANDATORY for sane big algo)

Create array of all values

Sort the array

For each node, set idx = rank (0..n-1)

Goal: now you can radix/chunk without overflow pain.

7) Primitive operations (engine)

Implement functions that mutate stacks correctly:

swap: sa/sb/ss

push: pa/pb

rotate: ra/rb/rr

reverse rotate: rra/rrb/rrr

Each op optionally prints exactly the opcode + \n. Output must be only ops 

push_swap

Goal: operations work. This is the heart.

8) “Already sorted?” shortcut

If A is sorted ascending and B is empty → print nothing, exit.

Goal: correct behavior, avoids extra moves.

9) Small sorts

sort_2

sort_3

sort_4

sort_5 (usually push smallest to B until 3 left, sort_3, push back)

Goal: crush small cases cleanly.

10) Big sort

Pick one:

Radix on idx (easiest, reliable)

Chunk method (fewer ops but more logic)

Goal: pass benchmarks.



# Less detailed:
Step 0 — Program behavior rules

If argc < 2: print nothing and return (the subject says so) 

push_swap

.

On error: print "Error\n" to stderr 

push_swap

.

Step 1 — Parsing & validation

Accept both formats (split if single string).

Validate: integer format, range, duplicates.

Store in array first (easy to validate duplicates), then build stack.

Step 2 — Data structure + primitive operations

Decide representation (linked list nodes is common).

Implement: sa/sb/ss, pa/pb, ra/rb/rr, rra/rrb/rrr.

Each op has 2 responsibilities:

mutate stacks correctly

optionally print the op (because push_swap output is the op list)

Step 3 — “Already sorted?” + exit

If stack already sorted: output nothing, return.

Step 4 — Small sorts

2: maybe sa

3: minimal pattern-based

4/5: “push smallest to b, sort 3, push back” style

Step 5 — Big algorithm

Radix implementation

