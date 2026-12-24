#include <cmath>

class Solution { // Dec 24, 2026
public:
  int bulbSwitch(int n) {
    // 0 =   . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .
    // 1 =   - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
    // 2 =   - . - . - . - . - . - . - . - . - . - . - . - . - . - . - . - . - . -
    // 3 =   - . . . - - - . . . - - - . . . - - - . . . - - - . . . - - - . . . -
    // 4 =   - . . - - - - - . . - . - . . - - - - - . . - . - . . - - - - - . . -
    // 5 =   - . . - . - - - . - - . - . - - - - - . . . - . . . . - - . - - . . .
    // 6 =   - . . - . . - - . - - - - . - - - . - . . . - - . . . - - - - - . . .
    // 7 =   - . . - . . . - . - - - - - - - - . - . - . - - . . . . - - - - . . -
    // 8 =   - . . - . . . . . - - - - -
    // 9 =   - . . - . . . . - - - - - -
    // 10 =  - . . - . . . . - . - - - -
    // 11 =  - . . - . . . . - . . - - -
    // 12 =  - . . - . . . . - . . . - -
    // 13 =  - . . - . . . . - . . . . -
    // 14 =  - . . - . . . . - . . . . .

    // 1 = 1
    // 2 = 1
    // 3 = 1
    // 4 = 2
    // 5 = 2
    // 6 = 2
    // 7 = 2
    // 8 = 2
    // 9 = 3
    // 10 = 3
    // 11 = 3
    // 12 = 3
    // 13 = 3
    // 14 = 3
    // 15 = 3
    // 16 = 4
    // 17 = 4
    // 18 = 4

    // 2nd round turns off every second light
    // 3rd round toggles every third light it toggles, meaning that its either +0, +1 or -1 total light bulbs change
    // 4th round toggles every fourth light it toggles, meaning that its either +0, +1, or -1
    // I think every round after round 2, it can only ever be +0, +1, or -1 total? is that true?

    // lets see what happens when we increase N from 1 to 6

    // perfect square!
    // 1 (1²), 4 (2²), 9 (3²), 16 (4²), 25 (5²), 36 (6²), 49 (7²), 64 (8²), 81 (9²), 100 (10²)

    return std::sqrt(n);
  }
};
