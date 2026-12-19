#include "imu.hpp"

IMU::IMU(const std::string &name):Sensor(name)
{
    imu_count=1;
}

void IMU::read() 
{
    std::cout<<"IMU reading...version:"<<m_version<<std::endl;
}
