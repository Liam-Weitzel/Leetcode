#include <map>
#include <string>
#include <vector>

class Solution { // Dec 30, 2026
public:
  std::string kthDistinct(std::vector<std::string>& arr, int k) {
    std::map<std::string, int> freq;
    for(std::string i : arr) freq[i]++;
    int count = 0;
    for(std::string i : arr) {
      if(freq[i] == 1) count++;
      if(count == k) return i;
    }
    return "";
  }
};
