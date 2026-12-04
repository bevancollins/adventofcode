#include <cassert>
#include <fstream>
#include <iostream>
#include <string>

bool can_match(const std::string& barcode, size_t pattern_length) {
  assert(barcode.size() >= pattern_length);

  auto pattern = barcode.substr(0, pattern_length);

  for (size_t i{pattern.size()}; i < barcode.size(); i++) { // skip the begining since we already know it matches
    if (barcode[i] != '?') {
      char& c = pattern[i % pattern.size()];
      if (c == '?')
        c = barcode[i];
      else if (c != barcode[i])
        return false;
    }
  }

  return true;
}

size_t shortest_instruction_count(const std::string& barcode, size_t minimum_size = 1) {
  for (size_t i{minimum_size}; i < barcode.size(); i++)
    if (can_match(barcode, i))
      return i;

  return barcode.length();
}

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

    std::string part2_barcode;

    // part 1
    size_t part1{};
    std::string barcode;
    while (fin >> barcode) {
      part2_barcode.append(barcode);
      part1 += shortest_instruction_count(barcode);
    }

    size_t part2;
    if (part2_barcode.size() >= 16)
      part2 = shortest_instruction_count(part2_barcode, 16);
    else
      part2 = part1;

    *out
      << "part1: " << part1 << std::endl
      << "part2: " << part2 << std::endl;
    return EXIT_SUCCESS;
 } catch (std::exception& e) {
    std::cerr << e.what() << std::endl;
    return EXIT_FAILURE;
  }
}
