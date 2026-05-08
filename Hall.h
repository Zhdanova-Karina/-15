#pragma once
#include "HallVisitor.h"
#include <string>

using namespace std;

// Абстрактный класс зала (Element)
class Hall {
protected:
    string name;
    int capacity;
    int occupiedSeats;
    double ticketPrice;

public:
    Hall(const string& n, int cap, double price);
    virtual ~Hall() {}

    virtual void accept(HallVisitor* visitor) = 0;

    // Геттеры
    string getName() const { return name; }
    int getCapacity() const { return capacity; }
    int getOccupiedSeats() const { return occupiedSeats; }
    double getTicketPrice() const { return ticketPrice; }

    // Сеттеры
    void setOccupiedSeats(int seats) { occupiedSeats = seats; }

    double getOccupancyRate() const;
    double getRevenue() const;
};