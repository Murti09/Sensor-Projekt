#pragma once
#include <string>
#include <iostream>

class Sensor
{
public:
    virtual float read() = 0;
    virtual std::string name();
};