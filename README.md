*This project has been created as part of the 42 curriculum by hgao.*

## Description
The `push_swap` project is about writing a sorting algorithm, but not in the usual way.  
Instead of freely swapping values or reassigning indexes, the sorting must be achieved **only** through a limited set of 11 allowed operations, using **two stacks**: Stack A and Stack B.

We begin by placing all input numbers into Stack A (the first argument becomes the top).  
The goal is to sort Stack A in ascending order while leaving Stack B empty, using the minimum possible number of operations.

### Available stacks  
- Stack A  
- Stack B  

### Allowed operations  
1) **sa** — swap the first two elements of stack A  
2) **sb** — swap the first two elements of stack B  
3) **ss** — perform `sa` and `sb` at the same time  
4) **pa** — push top of B to top of A  
5) **pb** — push top of A to top of B  
6) **ra** — rotate A (A[0] becomes A[last])  
7) **rb** — rotate B (B[0] becomes B[last])  
8) **rr** — perform `ra` and `rb` together  
9) **rra** — reverse rotate A (A[last] becomes A[0])  
10) **rrb** — reverse rotate B (B[last] becomes B[0])  
11) **rrr** — perform `rra` and `rrb` together  

Since only these operations are allowed, the main challenge is deciding **when and how** to use them efficiently.

For this project, I implemented:
- strict input parsing and error handling;
- stack structures with linked lists;
- indexing (normalizing values starting from 0);
- small-number sorting strategies (≤3 and ≤5 inputs);
- a large-number sorting strategy (chunk-based approach);
- complete memory management without leaks.

At the end of execution:
- **Stack A must be fully sorted in ascending order**,  
- **Stack B must be empty**,  
- and the number of operations should stay within acceptable limits  
  (e.g., ~700 ops for 100 numbers, ~5500 for 500 numbers, depending on the method).

# Instructions
It's easy to start running this program.
After Cloning this repo move to the cloned folder

`cd {folder_name of git repo}`

To compile the project run

`make`

Then execute the command to test with different input

`./push_swap <random input numbers>`

To calculate - How much instructions it outputs

`./push_swap <random input numbers> | wc -l`

To Run the Checker provided for the Linux/Mac in the Project

`ARG="5 4 3 2 1"; ./push_swap $ARG | ./check_os $ARG`

To Re make the prject

`make re`

To Clean the Project completely

`make fclean`

# Resources
Here are the main references that helped me understand the project and build the sorting algorithm.  
They explain different push_swap strategies, operations, and common optimization methods:

1) https://medium.com/@ayogun/push-swap-c1f5d2d41e97  
2) https://medium.com/@jamierobertdawson/push-swap-the-least-amount-of-moves-with-two-stacks-d1e76a71789a  
3) https://pure-forest.medium.com/push-swap-turk-algorithm-explained-in-6-steps-4c6650a458c0  
4) https://github.com/yomazini/42cursus-push_swap  
5) https://www.marcioflavio.com/push_swap-the-algorithmic-challenge-of-sorting/  
6) https://gist.githubusercontent.com/DomPizzie/7a5ff55ffa9081f2de27c315f5018afc/raw/d59043abbb123089ad6602aba571121b71d91d7f/README-Template.md  
7) https://www.youtube.com/watch?v=wRvipSG4Mmk&t=2734s  
8) https://www.youtube.com/watch?v=OaG81sDEpVk&t=2945s  
9) https://www.youtube.com/watch?v=4dMsuxfqufg  
10) https://www.youtube.com/watch?v=7KW59UO55TQ  
11) https://github.com/hivehelsinki/push_swap

12) https://github.com/42-Paris/push_swap_tester

13) https://www.geeksforgeeks.org/stack-data-structure/

14) https://www.geeksforgeeks.org/radix-sort/

15) https://medium.com/nerd-for-tech/the-art-of-sorting-under-constraints-exploring-the-push-swap-challenge-b69d9e1b6260

16) https://runestone.academy/ns/books/published/pythonds/BasicDS/WhatIsaStack.html

17) https://en.wikipedia.org/wiki/Sorting_algorithm

18) https://www.programiz.com/dsa/linked-list

19) https://www.cs.usfca.edu/~galles/visualization/

20) https://www.freecodecamp.org/news/big-o-notation-explained-with-examples/
