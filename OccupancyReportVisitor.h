#pragma once
#include "HallVisitor.h"
#include <sstream>

using namespace std;

// Посетитель для отчёта о загрузке залов
class OccupancyReportVisitor : public HallVisitor {
private:
    stringstream report;

public:
    void visitStandardHall(StandardHall* hall) override;
    void visitVipHall(VipHall* hall) override;
    void visitImaxHall(ImaxHall* hall) override;
    string getReport() const override;
};