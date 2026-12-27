#include <string>

class Solution { // Dec 27, 2026
public:
  std::string trafficSignal(int timer) {
    std::string res = "Invalid";
    if(timer > 30 && timer <= 90) res = "Red";
    if(timer == 30) res = "Orange";
    if(timer == 0) res = "Green";
    return res;
  }
};
