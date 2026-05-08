#include "ImaxHall.h"

ImaxHall::ImaxHall(const string& name, int capacity, double price)
    : Hall(name, capacity, price) {}

void ImaxHall::accept(HallVisitor* visitor) {
    visitor->visitImaxHall(this);
}