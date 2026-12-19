#include <string>
#include <vector>

class Solution { // Dec 19, 2026
public:
  bool isPrefixString(std::string s, std::vector<std::string>& words) {
    std::string cur = "";
    for(std::string i : words) {
      cur += i;
      if(cur == s) return true;
    }
    
    return false;
  }
};
