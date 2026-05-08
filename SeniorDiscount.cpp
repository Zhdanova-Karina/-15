#include "SeniorDiscount.h"
#include <iostream>

using namespace std;

SeniorDiscount::SeniorDiscount(int minAge, double discount)
    : minAge(minAge), discountPercent(discount) {}

double SeniorDiscount::calculatePrice(double originalPrice, User* user, Ticket* ticket) {
    cout << "[DEBUG] SeniorDiscount: возраст пользователя = " << user->getAge() << endl;

    if (user->getAge() >= minAge) {
        double newPrice = originalPrice * (1 - discountPercent / 100);
        cout << "[DEBUG] SeniorDiscount: ПОДХОЖУ! Применяю скидку " << discountPercent
            << "%, цена была " << originalPrice << ", стала " << newPrice << endl;
        ticket->setFinalPrice(newPrice);
        ticket->setDiscountApplied("Пенсионная скидка " + to_string(discountPercent) + "%");
        return newPrice;
    }

    cout << "[DEBUG] SeniorDiscount: НЕ ПОДХОЖУ (возраст " << user->getAge()
        << " < " << minAge << ")" << endl;
    return DiscountHandler::calculatePrice(originalPrice, user, ticket);
}

string SeniorDiscount::getHandlerName() const { return "SeniorDiscount"; }