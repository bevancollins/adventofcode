#include <iostream>
#include <fstream>
#include <cassert>
#include <string>
#include <cmath>
#include <vector>
#include <algorithm>

struct Point {
  size_t x{};
  size_t y{};
};

std::vector<Point> import_points(std::istream& in) {
  std::vector<Point> points;
  std::string x_str, y_str;
  while (std::getline(in, x_str, ',') && std::getline(in, y_str))
    points.emplace_back(std::stoll(x_str), std::stoll(y_str));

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

    size_t largest_area{};
    for (size_t i{}; i < points.size(); i++) {
      for (size_t j{i + 1}; j < points.size(); j++) {
        size_t width;
        if (points[i].x > points[j].x)
          width = points[i].x - points[j].x + 1;
        else
          width = points[j].x - points[i].x + 1;

        size_t height;
        if (points[i].y > points[j].y)
          height = points[i].y - points[j].y + 1;
        else
          height = points[j].y - points[i].y + 1;

        largest_area = std::max(width * height, largest_area);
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
