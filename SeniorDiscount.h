#pragma once
#include "DiscountHandler.h"

// Пенсионная скидка (от 60 лет - 30%)
class SeniorDiscount : public DiscountHandler {
private:
    int minAge;
    double discountPercent;

public:
    SeniorDiscount(int minAge = 60, double discount = 30.0);
    double calculatePrice(double originalPrice, User* user, Ticket* ticket) override;
    string getHandlerName() const override;
};