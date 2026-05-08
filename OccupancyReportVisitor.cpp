#include "OccupancyReportVisitor.h"
#include "StandardHall.h"
#include "VipHall.h"
#include "ImaxHall.h"
#include <iostream>
#include <iomanip>

using namespace std;

void OccupancyReportVisitor::visitStandardHall(StandardHall* hall) {
    report << "Зал: " << hall->getName() << " (Стандартный)\n";
    report << "  Вместимость: " << hall->getCapacity() << "\n";
    report << "  Занято мест: " << hall->getOccupiedSeats() << "\n";
    report << "  Загрузка: " << fixed << setprecision(1) << hall->getOccupancyRate() << "%\n\n";
    cout << "[OccupancyReport] Собраны данные для " << hall->getName() << endl;
}

void OccupancyReportVisitor::visitVipHall(VipHall* hall) {
    report << "Зал: " << hall->getName() << " (VIP)\n";
    report << "  Вместимость: " << hall->getCapacity() << "\n";
    report << "  Занято мест: " << hall->getOccupiedSeats() << "\n";
    report << "  Загрузка: " << fixed << setprecision(1) << hall->getOccupancyRate() << "%\n\n";
    cout << "[OccupancyReport] Собраны данные для " << hall->getName() << endl;
}

void OccupancyReportVisitor::visitImaxHall(ImaxHall* hall) {
    report << "Зал: " << hall->getName() << " (IMAX)\n";
    report << "  Вместимость: " << hall->getCapacity() << "\n";
    report << "  Занято мест: " << hall->getOccupiedSeats() << "\n";
    report << "  Загрузка: " << fixed << setprecision(1) << hall->getOccupancyRate() << "%\n\n";
    cout << "[OccupancyReport] Собраны данные для " << hall->getName() << endl;
}

string OccupancyReportVisitor::getReport() const {
    return report.str();
}