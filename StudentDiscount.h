#pragma once
#include "DiscountHandler.h"

// Студенческая скидка (25%)
class StudentDiscount : public DiscountHandler {
private:
    double discountPercent;

public:
    StudentDiscount(double discount = 25.0);
    double calculatePrice(double originalPrice, User* user, Ticket* ticket) override;
    string getHandlerName() const override;
};