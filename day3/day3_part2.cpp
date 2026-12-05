#include <fstream>
#include <iostream>
#include <string>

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
        for (int ii = i; ii < rows; ++ii) {
          for (int jj = j + 1; jj < cols; ++jj) {
            if (grid[ii][jj] == '#') {
              int dr = ii - i;
              int dc = jj - j;
              int r3 = ii + dc, c3 = jj - dr;
              int r4 = i + dc, c4 = j - dr;
              if (r3 < rows and c4 >= 0 and grid[r3][c3] == '#' and
                  grid[r4][c4] == '#') {
                num_squares++;
              }
            }
          }
        }
      }
    }
  }

  std::cout << num_squares << "\n";

  return 0;
}
