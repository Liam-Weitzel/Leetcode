#include <string>

class Solution { // Jan 02, 2027
public:
  int secondHighest(std::string s) {
    int highest = -1;
    int secondHighest = -1;

    for(char i : s) {
      int digit = i - '0';
      if(digit < 0 || digit > 9) continue;

      if(digit > highest) {
        secondHighest = highest;
        highest = digit;
      } else if(digit > secondHighest) {
        if(digit < highest) {
          secondHighest = digit;
        }
      }
    }

    return secondHighest;
  }
};
