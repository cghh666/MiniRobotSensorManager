#include "camera.hpp"

Camera::Camera(const std::string &name):Sensor(name)
{   
    camera_count=1;
}

void Camera::read()
{
    std::cout<<"Camera reading...version:"<<m_version<<std::endl;
}