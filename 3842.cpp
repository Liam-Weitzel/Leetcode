#include <map>
#include <vector>

class Solution { // Dec 26, 2026
public:
  std::vector<int> toggleLightBulbs(std::vector<int>& bulbs) {
    std::map<int, int> count;
    for(int i : bulbs) count[i]++;
    std::vector<int> on;
    for(auto i : count) if(i.second % 2) on.push_back(i.first);
    return on;
  }
};
