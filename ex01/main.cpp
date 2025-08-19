#include "iter.hpp"

int main() {
  int tab[] = { 0, 1, 2, 3, 4 };
  Tester tab2[5];

  iter( tab, 5, printVal<int> );
  std::cout << std::endl;
  iter( tab2, 5, printVal<Tester> );
  std::cout << std::endl;
  iter( tab, 5, printAndInterVal<int> );
  std::cout << std::endl;
  return 0;
}