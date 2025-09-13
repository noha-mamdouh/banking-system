#include <iostream>
#include <string>
#include"Validation.h"
#include"Client.h"
#include"Employee.h"
#include"Admin.h" 
using namespace std;



int main()
{
  


    Admin admin("ahmed","sasahhhsa",7000);
    cout << "Please enter admin info : " << endl;
    admin.setName();
     admin.setPassword() ;
    cout << "Admin details: " << endl;
    cout << "=============================" << endl;
    admin.display();



    cout << "******************************************************" << endl;
    Employee employee1("mohamed", "lalalala", 10000);
    cout << "Please enter employee info : " << endl;
    employee1.setName() ;
    employee1.setPassword() ;
    cout << "Employee details: " << endl;
    cout << "=============================" << endl;
    employee1.display();

    cout << "*****************************************************" << endl;


    Client client1("saeed", "mamamama", 1, 2500);
    cout << "Please enter client info : " << endl;
     client1.setName();
     client1.setPassword();
     cout << "Client details: " << endl;
     cout << "=============================" << endl;
     client1.Display();


    return 0;
}
