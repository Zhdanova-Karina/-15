#include "User.h"

User::User(const string& name, double balance)
    : name(name), balance(balance), age(0), hasStudentId(false), clubCardLevel("") {}

string User::getName() const { return name; }
double User::getBalance() const { return balance; }
void User::setBalance(double b) { balance = b; }
int User::getAge() const { return age; }
void User::setAge(int a) { age = a; }
bool User::isStudent() const { return hasStudentId; }
void User::setStudentId(bool has) { hasStudentId = has; }
string User::getClubCardLevel() const { return clubCardLevel; }
void User::setClubCardLevel(const string& level) { clubCardLevel = level; }
bool User::hasPromoCode(const string& code) const { return promoCodes.count(code) && promoCodes.at(code); }
void User::addPromoCode(const string& code) { promoCodes[code] = true; }