# Solution Explanation
## Part 1
### Approach

The problem involves a safe dial numbered from 0 to 99, starting at 50. Each line of the input file describes a rotation (L for left, R for right) with a number of clicks.

For Part 1, the goal is to count how many times the dial ends up pointing at 0 after each rotation.

Steps:

1. Open the input file and read each line.

2. Extract the rotation direction (L or R) and the number of clicks.

3. Update the dial's position:

    - L (left): start = (start + value) % 100
    
    - R (right): start = (start - value + 100) % 100 (ensure positive modulo)

4. If the dial points at 0 after the rotation, increment the counter.

5. Output the final count — this is the password for Part 1.

### Complexity

- Time Complexity: O(n), where n is the number of rotations in the input.

- Space Complexity: O(1), only a few integers are used.

## Part 2
### Approach

In Part 2, the safe's protocol changes: the password is the total number of times the dial points at 0, including during rotations, not just at the end.

Steps:

1. Open the input file and read each rotation line.

2. Extract the rotation direction (L or R) and the number of clicks.

3. Simulate the rotation step by step, moving the dial one click at a time:

    - L (left): increment the dial by 1 modulo 100.

    - R (right): decrement the dial by 1 modulo 100.

4. After each click, check if the dial is at 0. If so, increment the counter.

5. After all rotations, output the counter — this is the password for Part 2.

### Complexity

- Time Complexity: O(n * m), where n is the number of rotations and m is the number of clicks per rotation.

- Space Complexity: O(1), only a few integers are used.