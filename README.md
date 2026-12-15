*This project has been created as part of the 42 curriculum by jcalha, pedsoare.*

# Description
This project encompasses the creation of the `push_swap` program, an aggregate of algorithms of differing time complexities designed to sort an array of non-repeated numbers through the usage of two `stacks` and utilizing the smallest amount of `operations` from a delineated set. The project's overarching goal is to develop our understanding of how algorithms work, the ways in which they can be categorized and how they may be utilized.

The program's algorithms have all been modified so they may perform their sorting utilizing two stacks, `stack_a` and `stack_b`, as well as the operations detailed below. `push_swap` inserts the received and unsorted number array into `stack_a`, and once the program is finished, the provided number array will now be sorted in ascending order in the same stack.

`sa (swap a)` and `sb (swap b)` swap the first two elements on top of their respective stack.

`ss` performs `sa` and `sb` at the same time.

`pa (push a)` and `pb (push b)` push the first element at the top of the opposite stack to the top of the stack stated by the operation.

`ra (rotate a)` and `rb (rotate b)` shift up all elements of the respective stack, with the first element becoming the last.

`rr` performs `ra` and `rb` at the same time.

`rra (reverse rotate a)` and `rrb (reverse rotate b)` shift down all elements of the respective stack, with the last element becoming the first.

`rrr` performs `rra` and `rrb` at the same time.

Unless the user includes the `--bench` flag when running `push_swap`, the program's output will consist of each individual operation realized followed by a newline.

# Instructions

### Requirements

- C compiler (cc);
- make;

### Compilation

From the repository's root:

- make - builds push_swap;
- make clean - removes all .o files;
- make fclean - removes all .o files and push_swap;
- make re - runs fclean then make for a fresh recompile;

### Execution

After compiling the program, it may be ran through the computer's terminal via the `./push_swap` input, which must then be followed by the array of numbers the user wishes to sort. On top of this, the user may also include one of the following flags to more precisely control `push_swap`'s behaviour.
A more detailed explanation may be found in the `algorithms` section further down this README.

`--adaptive`

`push_swap`'s default behaviour.

`--simple`

Instructs `push_swap` to sort the provided array using its `selection sorting algorithm`.

`--medium`

Instructs `push_swap` to sort the provided array using its `chunk sorting algorithm`.

`--complex`

Instructs `push_swap` to sort the provided array using its `radix sorting algorithm`.

`--bench`

Including this flag will instruct `push_swap` to run in `benchmark` mode. This will replace the displayed output from the default mentioned above with a compact table detailing which algorithm the program used, its time complexity, the numerical array's disorder level, the total number of completed operations and an individual counter for each operation.

# Algorithms

Before any of the following algorithms begin sorting the provided array, `push_swap` utilizes its `assign_index` subfunction to associate each number with its corresponding index in a fully sorted array. This step assists the sorting algorithms in behaving more efficiently and thus minimizing the amount of total operations.

`Adaptive`

This algorithm will analyze the provided numerical array, determine its level of `disorder` and then dynamically select the most appropriate algorithm from the following three given this variable.

`Simple`

An adapted `Selection Sorting Algorithm` with a time complexity of `O(n^2)`. It pushes `stack_a`'s numbers into `stack_b` in ascending order by rotating `stack_a` until it finds the index it's looking for and then pushing its corresponding number.
It will do this until the `stack_a` is empty and all numbers are sorted in descending order in `stack_b`, before pushing the now organized array back into `stack_a`, leaving them sorted in the desired ascending order.
`Selection Sorting` will be utilized by the `adaptive` algorithm if the `disorder` level is inferior to 0.2, where its operational simplicity makes the sorting process simpler. `Selection Sorting` was chosen due to both its simple to understand and explain logic and its ease of adaptation into the framework and rules detailed by the assignment.

`Medium`

An adaptation of a `Chunk Sort Algorithm` with a time complexity of `O(n√n)`. It will determine a chunk size by doing the square root of the size of `stack_a` and use it to push into `stack_b` all numbers whose indexes fall below the chunk limit. This results in a semi-sorted `stack_b` in descending order, in which is used an adapted `Selection Sorting Algorithm` to send the numbers in ascending order back to `stack_a`. A function is used to determine whether the algorithm should rotate or reverse rotate.
`Chunk Sorting` will be utilized by the `adaptive` algorithm if the `disorder` level is superior or equal to 0.2 and lower than 0.5 due to it's efficiency being reduced when the stack is mostly sorted or when the stack is chaotic.
This algorithm was chosen due to how well it adapted to the framework and due to the fact that we could reutilize some of the code from the `simple`algorithm.

`Complex`

A binary adaptation of a `Radix Sorting Algorithm` with a time complexity of `O(n log n)`. It will rotate `stack_a`, verifying every index's binary equivalent and push all whose final bit is 0 into `stack_b`. Once done, it will push them all back into `stack_a`. 
The algorithm will then repeat this cycle, now looking at the bit to the left of the one it verified in the prior cycle. It will continue repeating this loop either until there are no bits left to verify or the subfunction `sort_check` returns 1, meaning the array is already sorted. 
`Radix Sorting` will be utilized by the `adaptive` algorithm if the `disorder` level is superior or equal to 0.5 due to it's efficiency remaining the same regardless of `disorder` level. This allows the two prior algorithms to remain more efficient if the initial array is closer to being fully sorted.
This algorithm was chosen due to its ease of adaptation into the framework and rules detailed by the assignment and its binary nature encouraging its creator to further develop his knowledge of that particular subject.

The disorder thresholds for `push_swap`'s adaptive algorithm were determined by the project's subject.pdf file.

# Contributions
Due to the way we worked on `push_swap` as a group, multiple portions of the code can't be neatly stated as only one contributor's work. These portions will be included on the final `both` section.

`pedsoare` was responsible for the creation of the Chunk Sorting Algorithm, the project's Makefile, the stack creation and initialization processes, any error detecting functions used during development and all of the stack-related operations.

`jcalha` created the Selection and Radix Sorting Algorithms, the `--bench` flag's output and adapted the `ft_printf` function to be useable by this program.

Both contributors worked together on the argument parsing process, the auxiliary functions found within `stack_utils` and `data`, the project's `main` function and its Header.

# Resources
AI was not used for the duration of this project.
The following websites were used for their information in the learning process of this project's creators:

- geeksforgeeks.org
- stackoverflow.com
- ibm.com/docs
- satyadeepmasheshwari.medium.com

Any further assistance required in both completing this project and furthering the creators' knowledge of `push_swap` learning goals was handled by in-person discussions, presentations, co-operative debugging sessions and evaluations.
 