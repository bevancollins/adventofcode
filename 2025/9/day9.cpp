#include <iostream>
#include <fstream>
#include <cassert>
#include <string>
#include <cmath>
#include <vector>
#include <algorithm>

struct Point {
  long long x{};
  long long y{};
};

std::vector<Point> import_points(std::istream& in) {
  std::vector<Point> points;
  std::string x_str, y_str;
  while (std::getline(in, x_str, ',') && std::getline(in, y_str)) {
    points.emplace_back(std::stoll(x_str), std::stoll(y_str));
  }

  return points;
}

int main(int argc, char** argv) {
  assert(argc >= 2);

  try {
    std::ifstream fin;
    fin.exceptions(std::ifstream::badbit);
    fin.open(argv[1]);

    std::ostream* out = &std::cout;
    std::ofstream fout;
    if (argc == 3) {
      fout.exceptions(std::ifstream::badbit);
      fout.open(argv[2]);

      out = &fout;
    }

    auto points = import_points(fin);

    long long largest_area{};
    for (int i = 0; i < points.size(); i++) {
      for (int j = i + 1; j < points.size(); j++) {
        auto area = (std::abs(points[i].x - points[j].x) + 1) * (std::abs(points[i].y - points[j].y) + 1);
        largest_area = std::max(area, largest_area);
      }
    }

    *out
      << "Part 1: " << largest_area << std::endl;

    return EXIT_SUCCESS;
 } catch (std::exception& e) {
    std::cerr << e.what() << std::endl;
    return EXIT_FAILURE;
  }
}
