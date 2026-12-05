#ifndef CLASSB_H
#define CLASSB_H

#include <string>

class ClassB
{
public:
    std::string getInfo();
    void setInfo(std::string value);

private:
    std::string info;
};

#endif
