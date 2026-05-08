#pragma once
#include "Hall.h"

// Обычный зал
class StandardHall : public Hall {
public:
    StandardHall(const string& name, int capacity, double price);
    void accept(HallVisitor* visitor) override;
};