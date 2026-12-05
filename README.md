# CIS-Lab-11
Initial plan: Start with an integer array of SIZE 9. Populate indices 0 through SIZE - 1 with rand() values from 0 through 99 and display the original array. For each left index before SIZE / 2, compute right = SIZE - 1 - left and swap the two elements using a temporary integer. Display the changed array. Check the original nine-element example, even and odd lengths, duplicates, negative values, two elements, and one element.

Build and run: All final random values are integers from 0 through 99 inclusive (rand() % RANDOM_LIMIT, where RANDOM_LIMIT = 100). The submitted SIZE is 9.

g++ -std=c++17 -Wall -Wextra reverse_array.cpp -o reverse_array
./reverse_array

