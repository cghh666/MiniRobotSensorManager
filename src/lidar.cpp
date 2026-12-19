#include "lidar.hpp"


Lidar::Lidar(const std::string &name):Sensor(name)
{
    lidar_count=1;
}

void Lidar::read()
{
    std::cout<<"Lidar reading...version:"<<m_version<<std::endl;
}
