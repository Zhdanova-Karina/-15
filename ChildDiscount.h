#pragma once
#include "DiscountHandler.h"

// Детская скидка (до 12 лет - 50%)
class ChildDiscount : public DiscountHandler {
private:
    int maxAge;
    double discountPercent;

public:
    ChildDiscount(int maxAge = 12, double discount = 50.0);
    double calculatePrice(double originalPrice, User* user, Ticket* ticket) override;
    string getHandlerName() const override;
};