#pragma once
#include "HallVisitor.h"
#include <sstream>

using namespace std;

// Посетитель для отчёта о доходах
class RevenueReportVisitor : public HallVisitor {
private:
    stringstream report;
    double totalRevenue;

public:
    RevenueReportVisitor();
    void visitStandardHall(StandardHall* hall) override;
    void visitVipHall(VipHall* hall) override;
    void visitImaxHall(ImaxHall* hall) override;
    string getReport() const override;
};