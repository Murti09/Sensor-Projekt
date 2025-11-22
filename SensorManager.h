#pragma once
#include "Sensor.h"
#include <vector>
#include <memory>

class SensorManager
{
private:
    std::vector<std::shared_ptr<Sensor>> sensors;

public:
    void addSensor(std::shared_ptr<Sensor> sensor);
    void readAll();
};