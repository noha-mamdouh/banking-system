#include <iostream>
#include <string>
#include"Validation.h"
#include"Client.h"
using namespace std;



int main()
{
    Validation v;
    cout << boolalpha << v.getValidName() <<endl;
    cout << boolalpha << v.getValidPassword() << endl;
    cout << boolalpha << v.validBalance(1400, 68) << endl;
    cout << boolalpha << v.validSalary(6000) << endl;
    return 0;
}
