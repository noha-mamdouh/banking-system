#pragma once
#include "Person.h"
class Employee :
    public Person
{

    double salary;
public:
    Employee(string name, string password, double salary) :Person(name, password) {
        if (Validation::validSalary(salary)) {
            this->salary = salary;
        }
        else {
            this->salary = 5000;
        }
    }
    void setSalary(double salary) {
        if (Validation::validSalary(salary)) {
            this->salary = salary;
        }
        else {
            this->salary = 5000;
        }
    }
    double getSalary() {
        return salary;
    }
    void display() {
        Person::display();
        cout << "Salary : " << salary << endl;
    }


};

