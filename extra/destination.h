#include <string>
#ifndef DESTINATION_H
#define DESTINATION_H

class Destination
{
private:
  int number;
  std::string name;
  int trainDistance;
  int planeDistance;
public:
  Destination(int,std::string,int,int);
  int getNumber();
  int getPlaneDistance();
  int getTrainDistance();
  void printInfo();
  void printRoute();
};

#endif // DESTINATION_H