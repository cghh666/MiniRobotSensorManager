#include"sensor.hpp"
#include<unordered_map>
#include<memory>

class Sensor_Manager
{
public:
    void read_all() const;

    bool add(const std::string& name, std::unique_ptr<Sensor> sensor);

    bool remove(const std::string& name);

    Sensor* find(const std::string& name) const;



    void list() const;

    bool empty() const;

    std::size_t size() const;

private:
    std::unordered_map<std::string, std::unique_ptr<Sensor>> sensor_map;
};