#include "AveragingSensor.h"

AveragingSensor::AveragingSensor(std::shared_ptr<Sensor> WrappedSensor, int n)
    : m_wrapped(WrappedSensor), m_N(n)
{
}

std::string AveragingSensor::name()
{
    return "Averaging(" + m_wrapped->name() + ")";
}

float AveragingSensor::read()
{
    float value = m_wrapped->read();
    m_history.push_back(value);

    if (m_history.size() > m_N)
    {
        m_history.erase(m_history.begin());
    }

    float sum = 0.0f;
    for (float v : m_history)
    {
        sum += v;
    }

    float average = sum/m_history.size();

    return average;
}