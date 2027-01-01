// The API isBadVersion is defined for you.
bool isBadVersion(int version);

class Solution { // Jan 01, 2027
public:
  int firstBadVersion(int n) {
    int left = 1;
    int right = n;

    long long mid = 0;
    bool isBad = false;

    while(left < right) {
      mid = left + (right - left) / 2;
      isBad = isBadVersion(mid);
      if(isBad) right = mid;
      else left = mid + 1;
    }
    mid = left + (right - left) / 2;

    return mid;
  }
};
