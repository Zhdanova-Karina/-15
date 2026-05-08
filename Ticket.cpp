#include "Ticket.h"
#include <iostream>

using namespace std;

Ticket::Ticket(const string& session, int seat, double price)
    : sessionName(session), seatNumber(seat), basePrice(price), finalPrice(price) {}

double Ticket::getFinalPrice() const { return finalPrice; }
void Ticket::setFinalPrice(double price) { finalPrice = price; }
string Ticket::getDiscountApplied() const { return discountApplied; }
void Ticket::setDiscountApplied(const string& discount) { discountApplied = discount; }

void Ticket::print() const {
    cout << "Билет: " << sessionName << ", место " << seatNumber << ", цена: " << finalPrice;
    if (!discountApplied.empty()) {
        cout << " (скидка: " << discountApplied << ")";
    }
    cout << endl;
}