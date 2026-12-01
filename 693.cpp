#include <bitset>

class Solution { // Dec 01, 2026
public:
  bool hasAlternatingBits(int n) {
    std::bitset<32> bits(n);
    bool last = false;
    for(int i = 1; i < 32; i++) {
      if(last && bits[i] == 1) return false;
      if(!last && bits[i] == 0 && bits[i] == bits[i-1]) {
        last = true;
        continue;
      }
      if(!last && bits[i] == bits[i-1]) return false;
    }

    return true;
  }
};
