#pragma once
#include <string>
#include <map>

using namespace std;

// Пользователь (покупатель) - единый класс для всей системы
class User {
private:
    string name;
    double balance;
    int age;
    bool hasStudentId;
    string clubCardLevel;           // Silver, Gold, Platinum
    map<string, bool> promoCodes;   // Активные промокоды

public:
    User(const string& name, double balance);

    // Геттеры и сеттеры
    string getName() const;
    double getBalance() const;
    void setBalance(double b);
    int getAge() const;
    void setAge(int age);
    bool isStudent() const;
    void setStudentId(bool has);
    string getClubCardLevel() const;
    void setClubCardLevel(const string& level);
    bool hasPromoCode(const string& code) const;
    void addPromoCode(const string& code);
};