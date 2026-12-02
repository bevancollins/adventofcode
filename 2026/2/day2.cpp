#include <cassert>
#include <fstream>
#include <iostream>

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

    constexpr char waypoints[] = {'r', 'o', 'y', 'g', 'b', 'v'};
    size_t distance{};
    char waypoint;
    while (fin >> waypoint) {
      distance++;
      while (waypoint != waypoints[distance % std::size(waypoints)])
        distance++;
    }

    *out
      << distance << std::endl;
    return EXIT_SUCCESS;
 } catch (std::exception& e) {
    std::cerr << e.what() << std::endl;
    return EXIT_FAILURE;
  }
}
