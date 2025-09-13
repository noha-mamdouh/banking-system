#pragma once
#include "Person.h"

class Client :
    public Person
{

private:
    string name;
    string password;
    int id;
    double balance;
public:
    double amount;
    Client(string name, int id, string password, double balance = 0.0)
        : Person(name, password)
    {
        if (Validation::validBalance(balance, amount)) {
            this->balance = balance;
        }
        else {
            this->balance = 1500;
            cout << "Initial balance too low. Setting to minimum allowed (1500)." << endl;
        }
    }
    void setBalance(double amount) {
        if (Validation::validBalance(balance, amount) == true) {
            balance += amount;
        }
        else {
            cout << " your balance less than 1500 " << endl;
        }
    }
    double getBalance() {
        return balance;
    }
    void deposit(double amount) {

        double newBalance = getBalance() + amount;
        setBalance(newBalance);
        cout << "your balance after addition is : " << getBalance() << endl;
    }
    void withdraw(double amount) {

        double newBalance = getBalance() - amount;
        setBalance(newBalance);
        cout << "your balance after withdrawal is : " << getBalance() << endl;
    }
    void transferTo(double amount, Client& recipient) {
        withdraw(amount);
        recipient.setBalance(recipient.getBalance() + amount);
        cout << "your balance after transfer  is : " << getBalance() << endl;
    }
    void checkBalance() {
        cout << "your balance is : " << getBalance() << endl;
    }
    void Display() {
        cout << "your name is :" << name;
        cout << "your Id is :" << id;
        cout << "your password is :" << password;
        cout << "your balance is :" << balance;
    }
};


