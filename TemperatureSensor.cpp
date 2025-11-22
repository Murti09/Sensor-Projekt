#include "TemperatureSensor.h"

std::string TemperatureSensor::name()
{
    return "Temperature Sensor";
}

float TemperatureSensor::read()
{
    static std::random_device rd;
    static std::mt19937 gen(rd());
    std::uniform_real_distribution<float> distribution(20.0f, 30.0f);
    return distribution(gen);
}