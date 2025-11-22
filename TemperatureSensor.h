#pragma once
#include "Sensor.h"
#include <random>

class TemperatureSensor : public Sensor
{
public:
    float read() override;
    std::string name() override;
};