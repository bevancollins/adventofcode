#include <cassert>
#include <fstream>
#include <iostream>
#include <memory>

enum class Feature {
  Ground,
  Tree
};

class Map {
private:
  size_t size_;
  std::unique_ptr<Feature[]> grid_;

public:
  Map(size_t s) :
    size_{s},
    grid_{std::make_unique<Feature[]>(s * s)} {}

  auto size() const {
    return size_;
  }

  auto& at(size_t x, size_t y) {
    return grid_[x + y * size_];
  }

  auto at(size_t x, size_t y) const {
    return grid_[x + y * size_];
  }
};

Feature char_to_feature(char c) {
  switch (c) {
    case '.':
      return Feature::Ground;
    case '#':
      return Feature::Tree;
  }

  throw std::invalid_argument("invalid char");
}

auto load_map(std::istream& in) {
  std::unique_ptr<Map> map;

  std::string line;
  int y{};
  while (in >> line) {
    if (!map)
      map = std::make_unique<Map>(line.size());

    assert(line.size() == map->size());

    for (int x{0}; x < line.size(); x++)
      map->at(x, y) = char_to_feature(line[x]);

    y++;
  }
  assert(y == map->size());

  return map;
}

bool is_square(size_t x, size_t y, size_t s, const Map& map) {
  return
    map.at(x,   y) == Feature::Tree &&
    map.at(x+s, y) == Feature::Tree &&
    map.at(x,   y+s) == Feature::Tree &&
    map.at(x+s, y+s) == Feature::Tree;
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

    auto map = load_map(fin);

    int square_count{};
    for (int x{0}; x < map->size(); x++)
      for (int y{0}; y < map->size(); y++)
        for (int s{1}; s < map->size() - std::max(x, y); s++)
          if (is_square(x, y, s, *map))
            square_count++;

    *out
      << "part1: " << square_count << std::endl;
    return EXIT_SUCCESS;
 } catch (std::exception& e) {
    std::cerr << e.what() << std::endl;
    return EXIT_FAILURE;
  }
}
