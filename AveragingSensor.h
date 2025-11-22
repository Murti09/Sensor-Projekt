#pragma once
#include "Sensor.h"
#include <memory>
#include <vector>

class AveragingSensor : public Sensor
{
private:
    std::shared_ptr<Sensor> m_wrapped;
    int m_N;
    std::vector<float> m_history;

public:
    AveragingSensor(std::shared_ptr<Sensor> WrappedSensor, int n);
    std::string name() override;
    float read() override;
};