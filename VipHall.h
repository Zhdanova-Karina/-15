#pragma once
#include "Hall.h"

// VIP зал (повышенная цена)
class VipHall : public Hall {
public:
    VipHall(const string& name, int capacity, double price);
    void accept(HallVisitor* visitor) override;
};