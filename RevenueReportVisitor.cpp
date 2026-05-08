#include "RevenueReportVisitor.h"
#include "StandardHall.h"
#include "VipHall.h"
#include "ImaxHall.h"
#include <iostream>
#include <iomanip>

using namespace std;

RevenueReportVisitor::RevenueReportVisitor() : totalRevenue(0) {}

void RevenueReportVisitor::visitStandardHall(StandardHall* hall) {
    double revenue = hall->getRevenue();
    totalRevenue += revenue;

    report << "Зал: " << hall->getName() << " (Стандартный)\n";
    report << "  Цена билета: " << hall->getTicketPrice() << "\n";
    report << "  Продано билетов: " << hall->getOccupiedSeats() << "\n";
    report << "  Доход: " << fixed << setprecision(2) << revenue << "\n\n";
    cout << "[RevenueReport] Собраны данные для " << hall->getName() << " (доход: " << revenue << ")" << endl;
}

void RevenueReportVisitor::visitVipHall(VipHall* hall) {
    double revenue = hall->getRevenue();
    totalRevenue += revenue;

    report << "Зал: " << hall->getName() << " (VIP)\n";
    report << "  Цена билета: " << hall->getTicketPrice() << "\n";
    report << "  Продано билетов: " << hall->getOccupiedSeats() << "\n";
    report << "  Доход: " << fixed << setprecision(2) << revenue << "\n\n";
    cout << "[RevenueReport] Собраны данные для " << hall->getName() << " (доход: " << revenue << ")" << endl;
}

void RevenueReportVisitor::visitImaxHall(ImaxHall* hall) {
    double revenue = hall->getRevenue();
    totalRevenue += revenue;

    report << "Зал: " << hall->getName() << " (IMAX)\n";
    report << "  Цена билета: " << hall->getTicketPrice() << "\n";
    report << "  Продано билетов: " << hall->getOccupiedSeats() << "\n";
    report << "  Доход: " << fixed << setprecision(2) << revenue << "\n\n";
    cout << "[RevenueReport] Собраны данные для " << hall->getName() << " (доход: " << revenue << ")" << endl;
}

string RevenueReportVisitor::getReport() const {
    stringstream full;
    full << report.str();
    full << "=== ИТОГОВЫЙ ДОХОД ===\n";
    full << "Общий доход: " << fixed << setprecision(2) << totalRevenue << "\n";
    return full.str();
}