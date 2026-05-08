#include "StudentDiscount.h"
#include <iostream>

using namespace std;

StudentDiscount::StudentDiscount(double discount) : discountPercent(discount) {}

double StudentDiscount::calculatePrice(double originalPrice, User* user, Ticket* ticket) {
    cout << "[DEBUG] StudentDiscount: есть студенческий? "
        << (user->isStudent() ? "ДА" : "НЕТ") << endl;

    if (user->isStudent()) {
        double newPrice = originalPrice * (1 - discountPercent / 100);
        cout << "[DEBUG] StudentDiscount: ПОДХОЖУ! Применяю скидку " << discountPercent
            << "%, цена была " << originalPrice << ", стала " << newPrice << endl;
        ticket->setFinalPrice(newPrice);
        ticket->setDiscountApplied("Студенческая скидка " + to_string(discountPercent) + "%");
        return newPrice;
    }

    cout << "[DEBUG] StudentDiscount: НЕ ПОДХОЖУ" << endl;
    return DiscountHandler::calculatePrice(originalPrice, user, ticket);
}

string StudentDiscount::getHandlerName() const { return "StudentDiscount"; }