#include <algorithm>
#include <cassert>
#include <fstream>
#include <iostream>
#include <string>
#include <string_view>
#include <format>
#include <set>
#include <vector>

using namespace std::string_view_literals;

void append(std::string& display, char c) {
  assert(c >= '0' && c <= '9');

  if (display == "0")
    display = c;
  else
    display.push_back(c);
}

void multiply(std::string& display, const std::string& value) {
  display = std::to_string(std::stoll(display) * std::stoll(value));
}

void divide(std::string& display, const std::string& value) {
  display = std::to_string(std::stoll(display) / std::stoll(value));
}

void swap(std::string& display, char value1, char value2) {
  std::replace(display.begin(), display.end(), value1, value2);
}

void oct(std::string& display) {
  display = std::format("{:o}", std::stoll(display));
}

void bksp(std::string& display) {
  if (display.size() == 1)
    display.assign("0");
  else
    display.erase(display.size() - 1, 1);
}

void do_operation(std::string& display, std::string_view operation) {
  assert(operation.starts_with('['));
  assert(operation.ends_with(']'));

  if (operation.size() == 3)
    append(display, operation[1]);
  else if (operation.starts_with("[*"sv))
    multiply(display, std::string{operation.substr(2)});
  else if (operation.starts_with("[/"sv))
    divide(display, std::string{operation.substr(2)});
  else if (operation.size() == 6 && operation[2] == '-' && operation[3] == '>')
    swap(display, operation[1], operation[4]);
  else if (operation == "[oct]"sv)
    oct(display);
  else if (operation == "[bksp]"sv)
    bksp(display);
  else
    assert(false);
}

/*std::string do_operations(std::string_view operations) {
  std::string display("0");

  std::string::size_type operation_end{0};
  for(;;) {
    auto operation_start = operations.find('[', operation_end);
    if (operation_start == std::string::npos)
      break;

    operation_end = operations.find(']', operation_start);
    assert(operation_end != std::string::npos);

    do_operation(display, operations.substr(operation_start + 1, operation_end - operation_start - 1));
  }

  return display;
}*/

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
  std::set<long long> results;
  for (const auto& op1 : available_operations)
    for (const auto& op2 : available_operations)
      for (const auto& op3 : available_operations) {
        std::string display("0");
        do_operation(display, op1);
        do_operation(display, op2);
        do_operation(display, op3);

        auto result = std::stoll(display);
        auto it = results.insert(result);
        if (it.second)
          part1 += result;
      }

  *out
    << "part1: " << part1 << std::endl;
  return EXIT_SUCCESS;
}
