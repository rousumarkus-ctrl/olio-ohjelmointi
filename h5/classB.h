#include <string>
#ifndef CLASSB_H
#define CLASSB_H
class ClassB
{
private:
  std::string info;
public:
  std::string getInfo();
  void setInfo(std::string);
};
#endif // CLASSB_H