#include "oops.hpp"
#include <iostream>
#include <limits>

int getValidatedInt(int low, int high,
                    const std::string& prompt,
                    const std::string& errorMsg)
{
   int value;

   while (true)
   {
      std::cout << prompt << std::endl;
      std::cin >> value;

      // Handle non-integer input
      if (std::cin.fail())
      {
         std::cin.clear();
         std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
         std::cout << errorMsg << std::endl << std::endl;
         continue;
      }

      // Check bounds
      if (value < low || value > high)
      {
         std::cout << errorMsg << std::endl << std::endl;
         continue;
      }

      return value;
   }
}
