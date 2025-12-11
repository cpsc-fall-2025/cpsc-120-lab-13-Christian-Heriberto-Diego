#include <iostream>
int main() {
  int h;

  std::cout << "Enter the height of the Christmas tree: ";
  std::cin >> h;

  for (int branch = 1; branch <= h; branch++) {
    int stars = 2 * branch - 1;

    int spaces = h - branch;
    for (int s = 0; s < spaces; s++) {
      std::cout << " ";
    }

    for (int leaves = 0; leaves < stars; leaves++) {
      std::cout << "*";
    }
    std::cout << "\n";
  }

  int trunk_width = 3;
  int trunk_height = 3;
  int trunk_spaces = h - 2;
  for (int t = 0; t < trunk_height; t++) {
    for (int i = 0; i < trunk_spaces; i++) {
      std::cout << " ";
    }
    std::cout << "###\n";
  }
}