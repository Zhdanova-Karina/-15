#include "PromoCodeDiscount.h"
#include <iostream>

using namespace std;

PromoCodeDiscount::PromoCodeDiscount() {
    activePromoCodes["WELCOME10"] = 10.0;
    activePromoCodes["SUMMER25"] = 25.0;
    activePromoCodes["FLASH50"] = 50.0;
}

void PromoCodeDiscount::addPromoCode(const string& code, double discount) {
    activePromoCodes[code] = discount;
}

double PromoCodeDiscount::calculatePrice(double originalPrice, User* user, Ticket* ticket) {
    for (auto& p : activePromoCodes) {
        if (user->hasPromoCode(p.first)) {
            double newPrice = originalPrice * (1 - p.second / 100);
            cout << "[PromoCodeDiscount] Промокод " << p.first << " (" << p.second << "%) -> " << newPrice << endl;
            ticket->setDiscountApplied("Промокод " + p.first + " (" + to_string((int)p.second) + "%)");
            return newPrice;
        }
    }
    return DiscountHandler::calculatePrice(originalPrice, user, ticket);
}

string PromoCodeDiscount::getHandlerName() const { return "PromoCodeDiscount"; }