#include <iostream>
#include "src/oops.hpp"

int main()
{
  std::cout << "Welcome!" << std::endl << std::endl;

  int result = getValidatedInt(
      1,
      100,
      "Please enter a number between 1 and 100:",
      "Your value is invalid."
  );

  std::cout << "The value chosen by the user is "
            << result << std::endl;

  std::cout << "\nGoodbye!" << std::endl;

  return 0;
}
