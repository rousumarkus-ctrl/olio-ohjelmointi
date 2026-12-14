#ifndef CALCULATOR_H
#define CALCULATOR_H
#include "destination.h"

class Calculator
{
private:
  float planeFactor;
  float trainFactor;
  int population;
public:
  Calculator(float,float,int);
  void printEmissions(Destination);
};

#endif // CALCULATOR_H