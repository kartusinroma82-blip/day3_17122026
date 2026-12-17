#include "AuditModule.h"
namespace AuditModule {
bool needsReplacement(const Device& d) {
return (!d.isWorking) || (d.yearsInUse >= 5);
}
// TODO: Реализуйте функцию int countForWriteOff(const std::vector<Device>& list)
}