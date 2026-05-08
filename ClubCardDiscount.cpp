#include "ClubCardDiscount.h"
#include <iostream>

using namespace std;

ClubCardDiscount::ClubCardDiscount() {
    cardDiscounts["Silver"] = 5.0;
    cardDiscounts["Gold"] = 10.0;
    cardDiscounts["Platinum"] = 20.0;
}

double ClubCardDiscount::calculatePrice(double originalPrice, User* user, Ticket* ticket) {
    string cardType = user->getClubCardLevel();
    cout << "[DEBUG] ClubCardDiscount: тип карты = " << (cardType.empty() ? "НЕТ" : cardType) << endl;

    if (cardDiscounts.find(cardType) != cardDiscounts.end()) {
        double discount = cardDiscounts[cardType];
        double newPrice = originalPrice * (1 - discount / 100);
        cout << "[DEBUG] ClubCardDiscount: ПОДХОЖУ! Применяю скидку " << discount
            << "%, цена была " << originalPrice << ", стала " << newPrice << endl;
        ticket->setFinalPrice(newPrice);
        ticket->setDiscountApplied("Клубная скидка (" + cardType + ") " + to_string(discount) + "%");
        return newPrice;
    }

    cout << "[DEBUG] ClubCardDiscount: НЕ ПОДХОЖУ" << endl;
    return DiscountHandler::calculatePrice(originalPrice, user, ticket);
}

string ClubCardDiscount::getHandlerName() const { return "ClubCardDiscount"; }