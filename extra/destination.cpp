#include "destination.h"
#include <iostream>

Destination::Destination(int number, std::string name, int planeDistance, int trainDistance)
{
  this->number=number;
  this->name=name;
  this->planeDistance=planeDistance;
  this->trainDistance=trainDistance;
}

int Destination::getNumber()
{
  return number;
}

int Destination::getPlaneDistance()
{
  return planeDistance;
}

int Destination::getTrainDistance()
{
  return trainDistance;
}

void Destination::printInfo()
{
  std::cout << number << " " << name << " " << planeDistance << " " << trainDistance << std::endl;
}

void Destination::printRoute()
{
  std::cout << "Oulu - " << name << " - Oulu (Lentokone: " << planeDistance*2 << "km Juna: " << trainDistance*2 << "km)" << std::endl;
}
