#pragma once
#include "Hall.h"

// IMAX חאכ (במכüראÿ גלוסעטלמסעü)
class ImaxHall : public Hall {
public:
    ImaxHall(const string& name, int capacity, double price);
    void accept(HallVisitor* visitor) override;
};