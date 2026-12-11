# AI Reflection Draft

I used AI to help me in my process of creating the program. The solution uses right = SIZE - 1 - left and stops when left reaches SIZE / 2. This processes each opposite pair once and leaves the middle element alone for odd sizes. A temporary integer preserves the left value before either array position is overwritten. These choices follow the required in-place swap method.

The nine-element example produced [11,9,4,7,9,16,9,4,1], matching the expected reverse. The single-element test [42] remained [42]. Together, these cover normal swapping and the zero-swap boundary. The final random source compiled with C++17, -Wall, and -Wextra and passed the recorded comparison.


