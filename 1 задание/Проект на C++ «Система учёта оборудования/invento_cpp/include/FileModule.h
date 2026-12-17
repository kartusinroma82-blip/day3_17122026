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

namespace FileModule {
    bool saveToFile(const std::vector<Device>& list, const std::string& filename);
    std::vector<Device> loadFromFile(const std::string& filename);
}
