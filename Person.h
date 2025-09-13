#pragma once
#include<iostream>
#include "Validation.h"
using namespace std;
class Person
{
protected:
	int id;
	string name;
	string password;
	static int index;
public:
	Person(string name, string password) {
		if ((Validation::ValidName(name))) {
			this->name = name;
		}
		else {
			cout << "Invalid Name " << endl;
		}
		if (Validation::ValidPassword(password)) {
			this->password = password;
		}
		else {
			cout << "Invalid Password " << endl;
		}
		id = index + 1;
		index++;
	}
	void setName() {                          
		string Name;
		do {
			cout << "Enter your name : ";
			getline(cin, Name);
			if (!Validation::ValidName(Name)) {
				cout << "Invalid name! Please try again." << endl;
			}
		} while (!Validation::ValidName(Name));
		this -> name = Name;
	}
	void setPassword() {                   
		string Password;
		do {
			cout << "Enter yourPassword : ";
			getline(cin, Password);
			if (!Validation::ValidPassword(Password)) {
				cout << "Invalid Password! Please try again." << endl;
			}
		} while (!Validation::ValidPassword(Password));
		this -> password = Password;
	}
	string getName() {
		return name;
	}
	string getPassword() {
		return password;
	}
	int getId() {
		return id;
	}
	virtual void display() {
		cout << "Your Name is : " << name << endl;
		cout << "Your Password is : " << password << endl;
		cout << "Your Id is : " << id << endl;
	}
};

int Person::index = 0;



