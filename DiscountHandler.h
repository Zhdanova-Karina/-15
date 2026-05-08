#pragma once
#include <iostream>
#include "Ticket.h"
#include "User.h"

using namespace std;

// Базовый класс для всех обработчиков скидок (Chain of Responsibility)
class DiscountHandler {
protected:
    DiscountHandler* next;   // Следующий обработчик в цепочке

public:
    DiscountHandler() : next(nullptr) {}
    virtual ~DiscountHandler() {}

    void setNext(DiscountHandler* handler) { next = handler; } //Присваивает указателю next адрес следующего обработчика в цепочке 

    // Рассчитать цену с учётом скидки
    virtual double calculatePrice(double originalPrice, User* user, Ticket* ticket) {
        cout << "[DEBUG] " << getHandlerName() << ": проверяю..." << endl;

        if (next) {
            cout << "[DEBUG] " << getHandlerName() << ": не подхожу, передаю "
                << next->getHandlerName() << endl;
            return next->calculatePrice(originalPrice, user, ticket);
        }

        cout << "[DEBUG] " << getHandlerName() << ": никто не подошёл, возвращаю цену "
            << originalPrice << endl;
        return originalPrice;
    }

    virtual string getHandlerName() const = 0;
};