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
    std::ranges::sort(sorted_id_count, {}, &std::pair<int, int>::second);

    assert(id_count.size() >= 3);

    auto least_common_end = std::ranges::next(sorted_id_count.begin(), 3, sorted_id_count.end());
    int least_common_total{1};
    for (auto it = sorted_id_count.begin(); it != least_common_end; it++)
      least_common_total *= it->first;

    auto most_common_begin = std::ranges::next(sorted_id_count.begin(), std::ssize(sorted_id_count) - 3);
    int most_common_total{1};
    for (auto it = most_common_begin; it != sorted_id_count.end(); it++)
      most_common_total *= it->first;

    *out
      << "least common total: " << least_common_total << std::endl
      << "most common total: " << most_common_total << std::endl;
    return EXIT_SUCCESS;
 } catch (std::exception& e) {
    std::cerr << e.what() << std::endl;
    return EXIT_FAILURE;
  }
}
