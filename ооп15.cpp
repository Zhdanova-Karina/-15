#include <iostream>
#include <vector>
#include <locale>

// Command
#include "BookingQueue.h"
#include "BookTicketCommand.h"
#include "BuyTicketCommand.h"
#include "MacroCommand.h"
#include "TicketSystem.h"

// Chain of Responsibility
#include "ChildDiscount.h"
#include "StudentDiscount.h"
#include "SeniorDiscount.h"
#include "ClubCardDiscount.h"
#include "PromoCodeDiscount.h"
#include "Ticket.h"
#include "User.h"

// Visitor
#include "StandardHall.h"
#include "VipHall.h"
#include "ImaxHall.h"
#include "OccupancyReportVisitor.h"
#include "RevenueReportVisitor.h"

using namespace std;

void demoChain() {
    cout << "\n========== CHAIN OF RESPONSIBILITY ==========\n" << endl;

    // Строим цепочку обработчиков (скидок)
    DiscountHandler* child = new ChildDiscount(12, 50);
    DiscountHandler* student = new StudentDiscount(25);
    DiscountHandler* senior = new SeniorDiscount(60, 30);
    DiscountHandler* club = new ClubCardDiscount();
    DiscountHandler* promo = new PromoCodeDiscount();

    student->setNext(senior);
    child->setNext(student);

    senior->setNext(club);
    club->setNext(promo);

    // Создаём пользователя
    User userS("Студент", 1000);
    userS.setAge(20);
    userS.setStudentId(true);

    // Создаём пользователя
    User userR("Ребёнок", 1000);
    userR.setAge(9);

    // Создаём пользователя
    User userC("Club", 1000);
    userC.setAge(35);
    userC.setClubCardLevel("Gold");

    Ticket ticket1("Фильм", 1, 1000);
    Ticket ticket2("Фильм", 2, 1000);
    Ticket ticket3("Фильм", 3, 1000);

    double finalPrice1 = child->calculatePrice(1000, &userR, &ticket1);
    ticket1.print();
    double finalPrice2 = child->calculatePrice(1000, &userS, &ticket2);
    ticket2.print();
    double finalPrice4 = child->calculatePrice(1000, &userC, &ticket3);
    ticket3.print();
    delete child; 
}

void demoVisitor() {
    cout << "\n========== VISITOR ==========\n" << endl;

    vector<Hall*> halls;
    halls.push_back(new StandardHall("Зал 1", 100, 500));
    halls.push_back(new VipHall("VIP Зал", 30, 1500));
    halls.push_back(new ImaxHall("IMAX Зал", 200, 800));

    halls[0]->setOccupiedSeats(75);
    halls[1]->setOccupiedSeats(25);
    halls[2]->setOccupiedSeats(150);

    OccupancyReportVisitor occupancyVisitor;
    RevenueReportVisitor revenueVisitor;

    cout << "=== Отчёт о загрузке ===" << endl;
    for (Hall* h : halls) h->accept(&occupancyVisitor);
    cout << occupancyVisitor.getReport() << endl;

    cout << "=== Отчёт о доходах ===" << endl;
    for (Hall* h : halls) h->accept(&revenueVisitor);
    cout << revenueVisitor.getReport() << endl;

    for (Hall* h : halls) delete h;
}

int main() {
    setlocale(LC_ALL, "RU");
    cout << "========================================" << endl;
    cout << "  ЛАБОРАТОРНАЯ РАБОТА №15" << endl;
    cout << "  Паттерны: Command, Chain, Visitor" << endl;
    cout << "========================================" << endl;

    demoChain();
    demoVisitor();

    return 0;
}