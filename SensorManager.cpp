#include "SensorManager.h"

void SensorManager::addSensor(std::shared_ptr<Sensor> sensor)
{
    sensors.push_back(std::move(sensor));
}

void SensorManager::readAll()
{
    for (auto& s : sensors)
    {
        std::cout << s->name() << ": " << s->read() << std::endl;
    }
}