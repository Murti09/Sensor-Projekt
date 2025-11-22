#include "HumiditySensor.h"

std::string HumiditySensor::name()
{
    return "Humidity Sensor";
}

float HumiditySensor::read()
{
    static std::random_device rd;
    static std::mt19937 gen(rd());
    std::uniform_real_distribution<float> distribution(40.0f, 60.0f);
    return distribution(gen);
}