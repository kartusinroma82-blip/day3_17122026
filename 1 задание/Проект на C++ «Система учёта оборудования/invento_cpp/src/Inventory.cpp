#pragma once

#include <string>
#include <vector>

struct Device {
    int id;
    std::string name;
    std::string department;
    int yearsInUse;
    bool isWorking;
};

class Inventory {
public:
    void addDevice(const std::string& name, const std::string& dept, int years, bool working);
    const std::vector<Device>& getAll() const;
private:
    std::vector<Device> devices;
    int nextId = 1;
};
