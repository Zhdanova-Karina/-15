#include "ChildDiscount.h"
#include <iostream>

using namespace std;

ChildDiscount::ChildDiscount(int maxAge, double discount)
    : maxAge(maxAge), discountPercent(discount) {}

double ChildDiscount::calculatePrice(double originalPrice, User* user, Ticket* ticket) {
    cout << "[DEBUG] ChildDiscount: возраст пользователя = " << user->getAge() << endl;

    if (user->getAge() <= maxAge) {
        double newPrice = originalPrice * (1 - discountPercent / 100);
        cout << "[DEBUG] ChildDiscount: ПОДХОЖУ! Применяю скидку " << discountPercent
            << "%, цена была " << originalPrice << ", стала " << newPrice << endl;
        ticket->setFinalPrice(newPrice);
        ticket->setDiscountApplied("Детская скидка " + to_string(discountPercent) + "%");
        return newPrice;
    }

    cout << "[DEBUG] ChildDiscount: НЕ ПОДХОЖУ (возраст " << user->getAge()
        << " > " << maxAge << ")" << endl;
    return DiscountHandler::calculatePrice(originalPrice, user, ticket);
}

string ChildDiscount::getHandlerName() const { return "ChildDiscount"; }