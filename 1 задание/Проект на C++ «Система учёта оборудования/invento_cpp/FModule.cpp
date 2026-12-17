#include "FileModule.h"
#include <fstream>
namespace FileModule {
bool saveToFile(const std::vector<Device>& list, const std::string& filename) {
std::ofstream out(filename);
if (!out.is_open()) return false;
for (const auto& d : list) {
out << d.id << ";" << d.name << ";" << d.department << ";"
<< d.yearsInUse << ";" << (d.isWorking ? 1 : 0) << "
";
}
return true;
}
// TODO: Реализуйте std::vector<Device> loadFromFile(const std::string& filename)
}