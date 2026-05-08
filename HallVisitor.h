#pragma once
#include <string>

using namespace std;

class StandardHall;
class VipHall;
class ImaxHall;

// Èםעונפויס ןמסועטעוכÿ חאכמג
class HallVisitor {
public:
    virtual ~HallVisitor() = default;

    virtual void visitStandardHall(StandardHall* hall) = 0;
    virtual void visitVipHall(VipHall* hall) = 0;
    virtual void visitImaxHall(ImaxHall* hall) = 0;

    virtual string getReport() const = 0;
};