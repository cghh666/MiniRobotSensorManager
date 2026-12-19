#include "sensor_manager.hpp"

void Sensor_Manager::read_all() const
{
    for(const auto& pair:sensor_map)
    {
        pair.second->read();
    }
}

bool Sensor_Manager::add(const std::string& name, std::unique_ptr<Sensor> sensor)
{
    //这里insert的参数列表需要传入键值对,若Key已经存在，则移交所有权的sensor可能会被释放
    //而emplace可以传入参数
    auto result=sensor_map.try_emplace(name,std::move(sensor));  
    
    if(!result.second)
    {
        std::cout<<"add sensor alreadly exists:"<<name<<std::endl;
        return false;
    }
    return true;
}

bool Sensor_Manager::remove(const std::string& name)
{
    auto it=sensor_map.find(name);
    if(it==sensor_map.end())
    {
        std::cout<<"remove sensor failed, not found:"<<name<<std::endl;
        return false;
    }
    sensor_map.erase(it);
    std::cout<<"remove sensor success:"<<name<<std::endl;
    return true;
}

Sensor* Sensor_Manager::find(const std::string &name) const
{   
    auto it=sensor_map.find(name);
    if(it==sensor_map.end())
    {
        std::cout<<"No find sensor"<<name<<std::endl;
        return nullptr;
    }
    std::cout<<"Found sensor:"<<name<<", version:"<<it->second->get_version()<<std::endl;

    //获取一个指向传感器的指针
    return it->second.get();
}

void Sensor_Manager::list() const
{
    if(sensor_map.empty())
    {
        std::cout<<"No sensors avaiable!"<<std::endl;
        return;
    }

    for(const auto& pair:sensor_map)
    {
        std::cout<<"sensor name:"<<pair.first<<",version:"<<pair.second->get_version()<<std::endl;
    }
}

bool Sensor_Manager::empty() const
{
    return sensor_map.empty();
}

std::size_t Sensor_Manager::size() const
{
    return sensor_map.size();
}
