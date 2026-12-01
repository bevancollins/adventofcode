#include <algorithm>
#include <cassert>
#include <fstream>
#include <iostream>
#include <map>
#include <ranges>
#include <vector>

int main(int argc, char** argv) {
  assert(argc >= 2);

  try {
    std::ifstream fin;
    fin.exceptions(std::ifstream::badbit);
    fin.open(argv[1]);

    auto* out = &std::cout;
    std::ofstream fout;
    if (argc == 3) {
      fout.exceptions(std::ifstream::badbit);
      fout.open(argv[2]);

      out = &fout;
    }

    std::map<int, int> id_count;
    int id;
    while (fin >> id)
      id_count[id]++;

    std::vector<std::pair<int, int>> sorted_id_count;
    sorted_id_count.assign(id_count.begin(), id_count.end());
    std::ranges::sort(sorted_id_count, std::ranges::greater{}, &std::pair<int, int>::second);

    assert(id_count.size() >= 3);

    auto sorted_id_count_end = std::ranges::next(sorted_id_count.begin(), 3, sorted_id_count.end());
    int total{1};
    for (auto it = sorted_id_count.begin(); it != sorted_id_count_end; it++)
      total *= it->first;

    *out
      << total << std::endl;
    return EXIT_SUCCESS;
 } catch (std::exception& e) {
    std::cerr << e.what() << std::endl;
    return EXIT_FAILURE;
  }
}
