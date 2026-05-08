#pragma once
#include "DiscountHandler.h"
#include <map>

using namespace std;

// Скидка по промокоду
class PromoCodeDiscount : public DiscountHandler {
private:
    map<string, double> activePromoCodes;

public:
    PromoCodeDiscount();
    void addPromoCode(const string& code, double discount);
    double calculatePrice(double originalPrice, User* user, Ticket* ticket) override;
    string getHandlerName() const override;
};