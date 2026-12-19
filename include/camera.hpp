#include<iostream>
#include<string>
#include"sensor.hpp"

class Camera:public Sensor
{
public:
    Camera(const std::string& name);

    void read()override;


private:
    int camera_count;
};