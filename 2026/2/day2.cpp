#include <algorithm>
#include <array>
#include <cassert>
#include <fstream>
#include <iostream>
#include <map>
#include <ranges>
#include <vector>

constexpr char waypoints[] = {'r', 'o', 'y', 'g', 'b', 'v'};

constexpr size_t waypoint_index(char waypoint) {
  for (size_t i{}; i < std::size(waypoints); i++)
    if (waypoints[i] == waypoint)
      return i;

  throw std::invalid_argument("Invalid waypoint");
}

constexpr size_t get_waypoint_distance(char wp1, char wp2) {
  auto i = waypoint_index(wp1);
  auto j = waypoint_index(wp2);

  return ((j + std::size(waypoints) - i - 1) % std::size(waypoints)) + 1;
}

constexpr auto calc_distances() {
  std::array<std::array<size_t, std::size(waypoints)>, std::size(waypoints)> distances{};

  for (size_t i{}; i < std::size(waypoints); i++)
    for (size_t j{}; j < std::size(waypoints); j++)
      distances[i][j] = get_waypoint_distance(waypoints[i], waypoints[j]);

  return distances;
}

constexpr auto waypoint_dists{calc_distances()};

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

    // part 1
    size_t part1_distance{};
    char waypoint;
    std::map<char, size_t> waypoint_count;
    while (fin >> waypoint) {
      waypoint_count[waypoint]++;

      part1_distance++;
      while (waypoint != waypoints[part1_distance % std::size(waypoints)])
        part1_distance++;
    }

    //part 2
    size_t part2_distance{};
    waypoint = 'r';
    while (!waypoint_count.empty()) {
      auto waypoint1_index = waypoint_index(waypoint);

      std::vector<std::pair<std::map<char, size_t>::iterator, size_t>> longest_distances;
      for (auto it = waypoint_count.begin(); it != waypoint_count.end(); it++) {
        auto waypoint2_index = waypoint_index(it->first);
        longest_distances.push_back(std::make_pair(it, waypoint_dists[waypoint1_index][waypoint2_index]));
      }

      std::ranges::sort(longest_distances, std::greater{}, &std::pair<std::map<char, size_t>::iterator, size_t>::second);

      auto& longest_distance = longest_distances.front();

      part2_distance += longest_distance.second;
      waypoint = longest_distance.first->first;

      // decrement the number of waypoints available
      if (--longest_distance.first->second == 0)
        waypoint_count.erase(longest_distance.first);
    }

    *out
      << "part1: " << part1_distance << std::endl
      << "part2: " << part2_distance << std::endl;
    return EXIT_SUCCESS;
 } catch (std::exception& e) {
    std::cerr << e.what() << std::endl;
    return EXIT_FAILURE;
  }
}
