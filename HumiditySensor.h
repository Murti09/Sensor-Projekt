#pragma once
#include "Sensor.h"
#include <random>

class HumiditySensor : public Sensor
{
public:
    std::string name() override;
    float read() override;
};