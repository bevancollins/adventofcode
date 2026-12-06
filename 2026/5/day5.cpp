#include <algorithm>
#include <cassert>
#include <fstream>
#include <iostream>
#include <string>
#include <string_view>
#include <unordered_set>
#include <vector>

using namespace std::string_view_literals;

std::string append(const std::string& display, char c) {
  assert(c >= '0' && c <= '9');

  if (display == "0")
    return {c};
  else
    return display + c;
}

std::string multiply(const std::string& display, const std::string& value) {
  return std::to_string(std::stoll(display) * std::stoll(value));
}

std::string divide(const std::string& display, const std::string& value) {
  return std::to_string(std::stoll(display) / std::stoll(value));
}

std::string swap(const std::string& display, char value1, char value2) {
  std::string s{display};
  std::replace(s.begin(), s.end(), value1, value2);
  return s;
}

std::string oct(const std::string& display) {
  char buffer[32];
  auto [ptr, ec] = std::to_chars(std::begin(buffer), std::end(buffer), std::stoll(display), 8);
  assert(ec == std::errc{});

  return std::string(buffer, ptr);
}

std::string bksp(const std::string& display) {
  if (display.size() == 1)
    return std::string{"0"sv};

  return display.substr(0, display.size() - 1);
}

std::string do_operation(const std::string& display, std::string_view operation) {
  assert(operation.starts_with('['));
  assert(operation.ends_with(']'));

  if (operation.size() == 3)
    return append(display, operation[1]);
  else if (operation.starts_with("[*"sv))
    return multiply(display, std::string{ operation.substr(2) });
  else if (operation.starts_with("[/"sv))
    return divide(display, std::string{ operation.substr(2) });
  else if (operation.size() == 6 && operation[2] == '-' && operation[3] == '>')
    return swap(display, operation[1], operation[4]);
  else if (operation == "[oct]"sv)
    return oct(display);
  else if (operation == "[bksp]"sv)
    return bksp(display);
  else
    assert(false);
}

std::unordered_set<long long> do_all_operations(const std::vector<std::string>& available_operations) {
  std::unordered_set<long long> results;
  std::vector<std::string> unprocessed_displays({"0"});

  while (!unprocessed_displays.empty()) {
    auto display = unprocessed_displays.back();
    unprocessed_displays.pop_back();

    for (const auto& operation : available_operations) {
      auto op_display = do_operation(display, operation);
      if (op_display.size() <= 4) {
        auto inserted = results.insert(std::stoll(op_display));
        if (inserted.second)
          unprocessed_displays.push_back(op_display);
      }
    }
  }

  return results;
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

  std::vector<std::string> available_operations;
  std::string operation;
  while (fin >> operation)
    available_operations.push_back(operation);

  // part 1
  long long part1{};
  std::unordered_set<long long> part1_results;
  for (const auto& op1 : available_operations)
    for (const auto& op2 : available_operations)
      for (const auto& op3 : available_operations) {
        auto display = do_operation("0", op1);
        display = do_operation(display, op2);
        display = do_operation(display, op3);

        auto result = std::stoll(display);
        auto it = part1_results.insert(result);
        if (it.second)
          part1 += result;
      }

  // part 2
  auto part2_results = do_all_operations(available_operations);
  long long part2{};
  for (auto result : part2_results)
    part2 += result;

  *out
    << "part1: " << part1 << std::endl
    << "part2: " << part2 << std::endl;
  return EXIT_SUCCESS;
}
