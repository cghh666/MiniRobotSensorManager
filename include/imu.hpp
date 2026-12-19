#include<iostream>
#include<string>
#include"sensor.hpp"

class IMU:public Sensor
{
public:
    IMU(const std::string& name);

    void read()override;

private:
    int imu_count;  
};

