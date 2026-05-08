#include "Hall.h"

Hall::Hall(const string& n, int cap, double price)
    : name(n), capacity(cap), occupiedSeats(0), ticketPrice(price) {}

double Hall::getOccupancyRate() const {
    return capacity > 0 ? (double)occupiedSeats / capacity * 100 : 0;
}

double Hall::getRevenue() const {
    return occupiedSeats * ticketPrice;
}