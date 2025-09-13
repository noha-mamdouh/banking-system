#pragma once
#include<iostream>
#include "Validation.h"
using namespace std;
class Person
{
	int id;
	string name;
	string password;
	static int index;
public:
	Person(string name, string password) {
		if ((Validation::validName(name))) {
			this->name = name;
		}
		else {
			cout << "Invalid Name " << endl;
		}
		if (Validation::validPassword(password)) {
			this->password = password;
		}
		else {
			cout << "Invalid Password " << endl;
		}
		id = index + 1;
		index++;
	}
	void setName(string name) {
		Validation::validName(name);
	}
	void setPassword(string password) {
		Validation::validPassword(password);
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
		cout << "Id : " << id << endl;
		cout << "Name : " << name << endl;
		cout << "Password : " << password << endl;

	}
};

int Person::index = 0;



