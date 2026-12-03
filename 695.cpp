#include <algorithm>
#include <set>
#include <utility>
#include <vector>

class Solution { // Dec 03, 2026
private:
  int dfsArea(std::set<std::pair<int, int>>& visited, std::vector<std::vector<int>>& grid, std::pair<int, int> coord) {
    int count = 1;
    int row = coord.first;
    int col = coord.second;

    if(grid[row][col] == 0) return 0;

    if(visited.contains(coord)) return 0;
    visited.insert(coord);

    if(row-1 >= 0 && grid[row-1][col] == 1) count += dfsArea(visited, grid, std::make_pair(row-1, col));
    if(col-1 >= 0 && grid[row][col-1] == 1) count += dfsArea(visited, grid, std::make_pair(row, col-1));
    if(row+1 < grid.size() && grid[row+1][col] == 1) count += dfsArea(visited, grid, std::make_pair(row+1, col));
    if(col+1 < grid[0].size() && grid[row][col+1] == 1) count += dfsArea(visited, grid, std::make_pair(row, col+1));

    return count;
  }

public:
  int maxAreaOfIsland(std::vector<std::vector<int>>& grid) {
    std::set<std::pair<int, int>> visited;
    int maxArea = 0;

    for(int row = 0; row < grid.size(); ++row) {
      for(int col = 0; col < grid[0].size(); ++col) {
        std::pair<int, int> coord = std::make_pair(row, col);
        std::set<std::pair<int, int>> scopeVisited;

        if(!visited.contains(coord)) {
          int res = dfsArea(scopeVisited, grid, coord);
          maxArea = std::max(res, maxArea);
          for(std::pair<int, int> visitedCoord : scopeVisited)
            visited.insert(visitedCoord);
        }
      }
    }

    return maxArea;
  }
};
