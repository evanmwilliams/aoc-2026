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

  int curr, total = 0;
  for (char c : line) {
    int next = order.find(c);
    total += (next - curr + 5) % 6 + 1;
    curr = next;
  }

  std::cout << total << "\n";

  return 0;
}
