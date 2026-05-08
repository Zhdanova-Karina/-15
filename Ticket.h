#pragma once
#include <string>

using namespace std;

// Билет
class Ticket {
private:
    string sessionName;
    int seatNumber;
    double basePrice;
    double finalPrice;
    string discountApplied;

public:
    Ticket(const string& session, int seat, double price);

    double getFinalPrice() const;
    void setFinalPrice(double price);
    string getDiscountApplied() const;
    void setDiscountApplied(const string& discount);
    void print() const;
};