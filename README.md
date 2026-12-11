# Lab 11 Reverse an Array In Place

## Initial plan

Start with an integer array of SIZE 9. Populate indices 0 through SIZE - 1 with rand() values from 0 through 99 and display the original array. For each left index before SIZE / 2, compute right = SIZE - 1 - left and swap the two elements using a temporary integer. Display the changed array. Check the original nine-element example, even and odd lengths, duplicates, negative values, two elements, and one element.

## Build and run

All final random values are integers from 0 through 99 inclusive (rand() % RANDOM_LIMIT, where RANDOM_LIMIT = 100). The submitted SIZE is 9.

From this folder, run each program separately in a terminal:

```sh
g++ -std=c++17 -Wall -Wextra reverse_array.cpp -o reverse_array
./reverse_array
```

For count_less, enter an integer when prompted. In OnlineGDB, open one source at a time, select C++17, and run it. The recorded tests used the terminal compiler, not OnlineGDB.

## Test method and final verification

Every compilation exited 0 with no diagnostics. Fixed test copies replaced only array initialization, population, and SIZE where necessary; the processing loops stayed unchanged. The delivered sources retain rand() population. After all fixed tests, each delivered source was compiled and run again. No source corrections were needed after these tests.

Expected fixed results were calculated before each test ran. For the final random runs, the runner first read the printed starting array, computed an independent expected answer, then read and compared the reported answer. Random sequences may differ on other machines.

## Test records

### reverse_array Original odd example

Starting array: [1, 4, 9, 16, 9, 7, 4, 9, 11]

Expected result: [11, 9, 4, 7, 9, 16, 9, 4, 1]

Actual result: [11, 9, 4, 7, 9, 16, 9, 4, 1]

Comparison: PASS.

Actual program output:

```text
Original array: 1 4 9 16 9 7 4 9 11 
Reversed array: 11 9 4 7 9 16 9 4 1
```

### reverse_array Even length

Starting array: [2, 4, 6, 8]

Expected result: [8, 6, 4, 2]

Actual result: [8, 6, 4, 2]

Comparison: PASS.

Actual program output:

```text
Original array: 2 4 6 8 
Reversed array: 8 6 4 2
```

### reverse_array Repeated values

Starting array: [5, 5, 2, 5, 2]

Expected result: [2, 5, 2, 5, 5]

Actual result: [2, 5, 2, 5, 5]

Comparison: PASS.

Actual program output:

```text
Original array: 5 5 2 5 2 
Reversed array: 2 5 2 5 5
```

### reverse_array Single element

Starting array: [42]

Expected result: [42]

Actual result: [42]

Comparison: PASS.

Actual program output:

```text
Original array: 42 
Reversed array: 42
```

### reverse_array Two elements

Starting array: [9, 3]

Expected result: [3, 9]

Actual result: [3, 9]

Comparison: PASS.

Actual program output:

```text
Original array: 9 3 
Reversed array: 3 9
```

### reverse_array Negative and zero

Starting array: [-3, 0, 7, -1, 2]

Expected result: [2, -1, 7, 0, -3]

Actual result: [2, -1, 7, 0, -3]

Comparison: PASS.

Actual program output:

```text
Original array: -3 0 7 -1 2 
Reversed array: 2 -1 7 0 -3
```

### reverse_array Final random source run

Starting array: [51, 65, 48, 42, 34, 39, 58, 57, 26]

Expected result: [26, 57, 58, 39, 34, 42, 48, 65, 51]

Actual result: [26, 57, 58, 39, 34, 42, 48, 65, 51]

Comparison: PASS.

Actual program output:

```text
Original array: 51 65 48 42 34 39 58 57 26 
Reversed array: 26 57 58 39 34 42 48 65 51
```

For extrema records, result lists are [minimum, maximum]. For count records, the single result is the below-target count.

## Explanation answers

### How are the indices paired and where does the loop stop?

For left, the matching index is right = SIZE - 1 - left. The loop uses left < SIZE / 2. Integer division gives exactly the number of pairs; an odd middle element stays in place.

### Trace the first two swaps in the nine-element example

First, indices 0 and 8 exchange 1 and 11: [11,4,9,16,9,7,4,9,1]. Next, indices 1 and 7 exchange 4 and 9: [11,9,9,16,9,7,4,4,1]. The remaining swaps pair 2 with 6 and 3 with 5; index 4 stays 9.

### How does reversal differ from printing backward?

The assignments to values[left] and values[right] change stored elements. A later forward traversal therefore sees the reversed order. Printing backward changes only the order displayed and leaves stored elements unchanged.

### How were different lengths checked?

Temporary test copies used the same reversal loop with SIZE 9, 4, 5, 1, and 2. Odd lengths preserved their center; the even case swapped every pair; the single-element case performed zero swaps. Expected and actual arrays matched in every position.