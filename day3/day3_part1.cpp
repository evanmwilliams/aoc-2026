#include <fstream>
#include <iostream>
#include <queue>
#include <string>
#include <unordered_map>

int main(int argc, char *argv[]) {
  std::ios::sync_with_stdio(false);
  std::ifstream file(argv[1]);
  std::vector<std::string> grid;
  for (std::string line; std::getline(file, line);) {
    grid.push_back(line);
  }

  const int rows = grid.size(), cols = grid[0].size();
  long long num_squares = 0;
  for (int i = 0; i < rows; ++i) {
    for (int j = 0; j < cols; ++j) {
      if (grid[i][j] == '#') {
        for (int side = 1; i + side < rows and j + side < cols; ++side) {
          num_squares += grid[i][j + side] == '#' and
                         grid[i + side][j] == '#' and
                         grid[i + side][j + side] == '#';
        }
      }
    }
  }

  std::cout << num_squares << "\n";

  return 0;
}
