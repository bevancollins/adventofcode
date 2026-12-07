#include <cassert>
#include <fstream>
#include <iostream>
#include <vector>
#include <string>
#include <map>
#include <set>
#include <cmath>

class Grid {
private:
  std::vector<std::string> data_;

public:
  Grid(size_t s) :
    data_(s) {}

  auto width() const {
    return static_cast<size_t>(std::sqrt(data_.size()));
  }

  auto height() const {
    return width();
  }

  auto& operator[] (size_t x, size_t y) {
    return data_[y * width() + x];
  }

  const auto& operator[] (size_t x, size_t y) const {
    return data_[y * width() + x];
  }
};

std::pair<std::string, std::set<std::string>> parse_instructions(const std::string& instructions) {
  auto pos1 = instructions.find('-');
  assert(pos1 != std::string::npos);

  auto id = instructions.substr(0, pos1++);
  std::set<std::string> neighbours;
  for(;;) {
    auto pos2 = instructions.find(',', pos1 + 1);
    if (pos2 == std::string::npos) {
      neighbours.insert(instructions.substr(pos1));
      break;
    }
    neighbours.insert(instructions.substr(pos1, pos2 - pos1));
    pos1 = pos2 + 1;
  }

  return {id, neighbours};
}

void fill_in_neighbours(std::map<std::string, std::set<std::string>>& nodes) {
  for (const auto& [id, neighbours] : nodes)
    for (const auto& neighbour : neighbours)
      nodes[neighbour].insert(id);
}

bool piece_fits(size_t x, size_t y, const std::string& id, const std::map<std::string, std::set<std::string>>& nodes, const Grid& placed_pieces) {
  int expected_neighbors{};

  if (x > 0) {
    auto neighbour = placed_pieces[x - 1, y];
    if (!neighbour.empty())
      if (!nodes.at(neighbour).contains(id))
        return false;

    expected_neighbors++;
  }

  if (x < placed_pieces.width() - 1) {
    auto neighbour = placed_pieces[x + 1, y];
    if (!neighbour.empty())
      if (!nodes.at(neighbour).contains(id))
        return false;

    expected_neighbors++;
  }

  if (y > 0) {
    auto neighbour = placed_pieces[x, y - 1];
    if (!neighbour.empty())
      if (!nodes.at(neighbour).contains(id))
        return false;

    expected_neighbors++;
  }

  if (y < placed_pieces.height() - 1) {
    auto neighbour = placed_pieces[x, y + 1];
    if (!neighbour.empty())
      if (!nodes.at(neighbour).contains(id))
        return false;

    expected_neighbors++;
  }

  if (nodes.at(id).size() != expected_neighbors)
    return false;

  return true;
}

Grid solve_jigsaw(const std::map<std::string, std::set<std::string>>& nodes) {
  Grid placed_pieces(nodes.size());

  // find a corner piece
  std::string corner_piece;
  for (auto& [id, neighbours] : nodes) {
    if (neighbours.size() == 2) {
      corner_piece = id;
      break;
    }
  }
  assert(!corner_piece.empty());
  placed_pieces[0, 0] = corner_piece;

  std::set<std::string> unplaced_pieces;
  for (auto& [id, _] : nodes)
    if (id != corner_piece)
      unplaced_pieces.insert(id);

  while(!unplaced_pieces.empty()) {
    bool something_changed{};
    for (size_t x{}; x < placed_pieces.width(); x++)
      for (size_t y{}; y < placed_pieces.height(); y++)
        if (placed_pieces[x,y].empty())                        // find an empty spot
          for (const auto id : unplaced_pieces)               // test each unplaced piece
            if (piece_fits(x, y, id, nodes, placed_pieces)) {  // if it fits, move it from unplaced to placed
              unplaced_pieces.erase(id);
              placed_pieces[x, y] = id;
              something_changed = true;

              break;
            }

    assert(something_changed);
  }

  return placed_pieces;
}

int main(int argc, char** argv) {
  assert(argc >= 2);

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

  std::map<std::string, std::set<std::string>> nodes;
  std::string instructions;
  while (fin >> instructions)
    nodes.insert(parse_instructions(instructions));

  fill_in_neighbours(nodes);

  auto grid = solve_jigsaw(nodes);
  auto part1 = grid[grid.width() / 2, grid.height() / 2];

  *out
    << "part1: " << part1 << std::endl;
  return EXIT_SUCCESS;
}
