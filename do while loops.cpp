#include <iostream>
   int main () {

      // Do whle loops = do some block of code first, then repat aain if condiiton s true

     
      int number;

      do {
         std::cout << "Enter a positive #: ";
         std::cin >> number;
      } while (number < 0);

      std ::cout << "The # is:" << number;

   
      return 0;
   }