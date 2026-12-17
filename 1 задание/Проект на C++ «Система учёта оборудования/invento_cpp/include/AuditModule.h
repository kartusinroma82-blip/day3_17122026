#pragma once

#include <string>
#include <vector>

struct Device {
    std::string name;
    bool isWorking;
    int yearsInUse;
};

namespace AuditModule {
    bool needsReplacement(const Device& d);
    int countForWriteOff(const std::vector<Device>& list);
}
