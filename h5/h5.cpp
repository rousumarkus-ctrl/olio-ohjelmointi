#include <iostream>
#include "classB.h"
#include "classA1.h"
#include "classA2.h"
int main()
{
  int a = 5;
  std::cout << "a:n arvo on: " << a << " ja osoite on: " << &a << std::endl;
  int *pointerA = &a;
  std::cout << "Pointterin osoittama osoite on: " << pointerA << std::endl;
  std::cout << "Pointterin osoittaman muistipaikan arvo on: " << *pointerA << std::endl;
  int &refA = a;
  std::cout << "refA osoittaa osoitteeseen on: " << &refA << std::endl;
  std::cout << "refA:n osoittaman muistipaikan arvo on: " << refA << std::endl;
  ClassB objB;
  objB.setInfo("Olion B asettama info");

  ClassA1 objA1(objB);
  objA1.setBinfo("Olion objA1 asettama info");

  std::cout << "objB: " << objB.getInfo() << std::endl;
  std::cout << "objA1: " << objA1.getBinfo() << std::endl;

  ClassB &refB = objB;
  ClassA2 objA2(refB);
  objA2.setBinfo("Olion Agr asettama info");
  std::cout << "objB: " << objB.getInfo() << std::endl;
  std::cout << "objA2 " << objA2.getBinfo() << std::endl;
  std::cout << std::endl;
}