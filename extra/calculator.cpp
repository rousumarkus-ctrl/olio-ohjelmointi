#include "calculator.h"
#include <iostream>

Calculator::Calculator(float planeFactor, float trainFactor, int population)
{
  this->planeFactor=planeFactor;
  this->trainFactor=trainFactor;
  this->population=population;
}

void Calculator::printEmissions(Destination d)
{
  float planeEmissions = planeFactor * d.getPlaneDistance() * 2;
  float trainEmissions = trainFactor * d.getTrainDistance() * 2;
  float planeTrainRatio = planeEmissions/trainEmissions;
  std::cout << "Yhden henkilön päästöt lentokoneella: " << planeEmissions << "kg junalla: " << trainEmissions << "kg" << std::endl;
  std::cout << "Kaikkien suomalaisten lentokoneella: " << planeEmissions*population << "kg junalla: " << trainEmissions*population << "kg" << std::endl;
  std::cout << "Lentokone/juna päästö suhde: " << planeTrainRatio << std::endl;
}
