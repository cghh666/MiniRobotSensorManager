#include"sensor.hpp"


Sensor::Sensor(const std::string &name):m_name(name)
{

}

std::string Sensor::get_name() const
{
    return m_name;
}

std::string Sensor::get_version() const
{
    return m_version;
}
