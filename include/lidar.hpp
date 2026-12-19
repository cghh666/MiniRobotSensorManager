#include<iostream>
#include"sensor.hpp"

class Lidar:public Sensor
{
public:
    Lidar(const std::string& name);

    void read()override;

private:
    int lidar_count;

};