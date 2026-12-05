#include <fstream>
#include <iostream>
#include <queue>
#include <string>
#include <unordered_map>

const std::string order = "roygbv";

int main(int argc, char *argv[]) {
  std::ios::sync_with_stdio(false);
  std::ifstream file("input.txt");
  std::string line;
  std::getline(file, line);

  int total = 6 * line.size() - std::string("rvbgyo").find_last_of(line);

  std::cout << total << "\n";

  return 0;
}
