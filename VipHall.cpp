#include "VipHall.h"

VipHall::VipHall(const string& name, int capacity, double price)
    : Hall(name, capacity, price) {}

void VipHall::accept(HallVisitor* visitor) {
    visitor->visitVipHall(this);
}