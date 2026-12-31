#include <print>
#include <skarv/version.hpp>
#include <string_view>

namespace {
void print_help() {
  std::println("Available commands:\n\t[--help] Displays help "
               "menu\n\t[--version] Prints version");
}
void print_version() { std::println("{}", skarv::get_version()); }
void print_invalid(std::string_view arg) {
  std::println(stderr, "[{}] is not a valid argument", arg);
}
} // namespace

int main(int argc, char *argv[]) {

  if (argc <= 1) {
    print_help();
    return 0;
  }

  if (argc > 2) {
    std::println(stderr, "Too many arguments");
    return 1;
  }

  const std::string_view arg = argv[1];

  if (arg == "-h" || arg == "--help") {
    print_help();
    return 0;
  }

  if (arg == "-v" || arg == "--version") {
    print_version();
    return 0;
  }

  print_invalid(arg);

  return 1;
}
