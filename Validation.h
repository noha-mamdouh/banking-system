#pragma once
#include<iostream>
#include<string>
using namespace std;
class Validation
{
public:
	static bool ValidName(string name) {
		if (name.length() >= 5 && name.length() <= 20) {
			for (int i = 0; i < name.length(); i++) {
				if (!((name[i] >= 'a' && name[i] <= 'z') || (name[i] >= 'A' && name[i] <= 'Z'))) {
					return false;
				}
			}
			return true;
		}
		return false;
	}


	

	static bool ValidPassword(string password) {

		return password.empty() != true && password.length() >= 8 && password.length() <= 20;

	}


	static bool validBalance(double balance, double amount) {
		return balance == 0 && amount >= 1500 || balance > 0;
	}
	
	static bool validSalary(double salary) {
		return salary >= 5000;
	}
};


