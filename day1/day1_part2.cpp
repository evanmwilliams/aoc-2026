#include <fstream>
#include <iostream>
#include <queue>
#include <string>
#include <unordered_map>

int main(int argc, char *argv[]) {
  std::ios::sync_with_stdio(false);
  std::ifstream file("input.txt");
  std::string line;
  std::unordered_map<int, int> counts;
  while (std::getline(file, line)) {
    counts[std::stoi(line)]++;
  }

  std::priority_queue<std::pair<int, int>, std::vector<std::pair<int, int>>>
      min_heap;
  for (const auto &[element, count] : counts) {
    if (min_heap.size() < 3) {
      min_heap.push({count, element});
    } else if (count < min_heap.top().first) {
      min_heap.pop();
      min_heap.push({count, element});
    }
  }

  int result = 1;
  while (!min_heap.empty()) {
    auto it = min_heap.top();
    result *= it.second;
    std::cout << "count: " << it.first << ", id: " << it.second << "\n";
    min_heap.pop();
  }

  std::cout << result << "\n";

  return 0;
}
