#include <algorithm>
#include <utility>
#include <vector>

class Solution { // Dec 16, 2026
public:
  int longestSubarray(std::vector<int>& nums) {
    int cur = 1;
    int max = cur;
    std::vector<std::pair<int, int>> sections;

    for(int i = 1; i < nums.size(); i++) {
      if(nums[i] >= nums[i-1]) {
        cur++;
      }
      else {
        sections.push_back(std::make_pair(i-(cur), i-1));
        max = std::max(cur, max);
        cur = 1;
      }
    }

    sections.push_back(std::make_pair((nums.size()-1)-(cur-1), nums.size()-1));
    max = std::max(cur, max);

    // Can we connect any sections? if not, answer is std::min(nums.size(), max+1);

    bool connected = false;
    for(int i = 1; i < sections.size(); i++) {
      if((sections[i-1].second-1 >= 0 && nums[sections[i].first] - nums[sections[i-1].second-1] >= 0) || (sections[i].first+1 < nums.size() && nums[sections[i].first+1] - nums[sections[i-1].second] >= 0)) {
        int len = (sections[i].second - sections[i].first + 1) + (sections[i-1].second - sections[i-1].first + 1);
        if(max < len) {
          max = len;
          connected = true;
        }
      }
    }

    int test1 = nums.size(); 
    int test = std::min(test1, max+1);
    return connected ? max : test;
  }
};
