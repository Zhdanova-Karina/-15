#pragma once
#include "DiscountHandler.h"
#include <map>

using namespace std;

// Скидка по клубной карте (Silver-5%, Gold-10%, Platinum-20%)
class ClubCardDiscount : public DiscountHandler {
private:
    map<string, double> cardDiscounts;

public:
    ClubCardDiscount();
    double calculatePrice(double originalPrice, User* user, Ticket* ticket) override;
    string getHandlerName() const override;
};