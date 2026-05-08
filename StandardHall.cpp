#include "StandardHall.h"

StandardHall::StandardHall(const string& name, int capacity, double price)
    : Hall(name, capacity, price) {}

void StandardHall::accept(HallVisitor* visitor) {
    visitor->visitStandardHall(this);
}