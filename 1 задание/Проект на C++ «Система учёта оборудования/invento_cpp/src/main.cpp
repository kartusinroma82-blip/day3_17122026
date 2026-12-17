#include <iostream>
#include "Inventory.h"
// TODO: Подключить SearchModule.h, AuditModule.h, FileModule.h
int main() {
Inventory inv;
inv.addDevice("Ноутбук Lenovo", "Бухгалтерия", 4, true);
inv.addDevice("Принтер HP", "Отдел кадров", 7, false);
int choice = -1;
while (choice != 0) {
std::cout << " === InventoCPP === "
<< "1. Показать все | 2. Поиск | 3. Аудит износа | 4. Сохранить в файл | 0. Выход Выбор: ";
std::cin >> choice;
if (choice == 1) {
for (const auto& d : inv.getAll()) {
std::cout << "[" << d.id << "] " << d.name << " | " << d.department
<< " | Лет: " << d.yearsInUse << " | Исправен: " << (d.isWorking ? "Да" : "Нет") << " ";
}
}
// TODO: Добавить вызовы модулей для пунктов 2, 3, 4
}
return 0;
}