#include "destination.h"
#include <vector>
#include <iostream>
#include "calculator.h"
int main() {
  Calculator calc(0.13,0.02,5652881);
  std::vector<Destination> destinations = {
      Destination(1, "Tukholma", 1820, 2520),
      Destination(2, "Oslo", 2600, 3600),
      Destination(3, "Kööpenhamina", 2800, 3800),
      Destination(4, "Berliini", 3240, 4600),
      Destination(5, "Pariisi", 4830, 6500),
      Destination(6, "Lontoo", 4690, 6200),
      Destination(7, "Rooma", 5440, 7800),
      Destination(8, "Madrid", 6930, 9500),
      Destination(9, "Praha", 3650, 5600),
      Destination(10, "Varsova", 2860, 6200)
    };
    for (Destination d:destinations){
      d.printInfo();
    }
    int choice=0;
    std::cout << "Valitse kohteen numero:" << std::endl;
    std::cin >> choice;
    for (Destination d:destinations){
      if(d.getNumber()==choice){
        d.printRoute();
        calc.printEmissions(d);
      }
    }
}