#pragma once
#include<iostream>
#include<string>

class Sensor
{
public:
    Sensor(const std::string& name);

    virtual void read()=0;

    std::string get_name() const;

    std::string get_version() const;

    virtual ~Sensor()=default;


protected:
    std::string m_name;
    std::string m_version;
};