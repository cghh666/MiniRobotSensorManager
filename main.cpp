#include"sensor.hpp"
#include"sensor_manager.hpp"
#include"lidar.hpp"
#include"camera.hpp"
#include"imu.hpp"
#include<unistd.h>

int main()
{
    Sensor_Manager sensor_manager;
    std::unique_ptr<Sensor> lidar=std::make_unique<Lidar>("lidar");
    std::unique_ptr<Sensor> camera=std::make_unique<Camera>("camera");
    std::unique_ptr<Sensor> imu=std::make_unique<IMU>("imu");

    std::string lidar_name=lidar->get_name();
    sensor_manager.add(lidar_name,std::move(lidar));
    std::string camera_name=camera->get_name();
    sensor_manager.add(camera_name,std::move(camera));
    std::string imu_name=imu->get_name();
    sensor_manager.add(imu_name,std::move(imu));

    sensor_manager.list();

    sensor_manager.read_all();

    sensor_manager.remove(camera_name);

    sensor_manager.list();

    sensor_manager.find("camera");

    sensor_manager.find("lidar");
    
    //函数参数列表的执行顺序不能保证，若先move再使用lidar->get_name()，则会出现错误
    sensor_manager.add(lidar_name,std::move(lidar));

    sensor_manager.list();
    
    return 0;
}
