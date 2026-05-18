#include<iostream>
using namespace std;

class Employee
{
private:

    string name, department;
    int employeeID, salary;

public:
    Employee()
    {
        cout << "Employee Object Created" << endl;
    }

    Employee(string n, string d, int s, int i){
        name = n;
        department = d;
        employeeID = i;
        salary = s;
    }

    Employee(Employee &copyemp)
    {
        name = copyemp.name;
        department = copyemp.department;
        employeeID = copyemp.employeeID;
        salary = copyemp.salary;
    }

    void display()
    {
        cout << "Name \t\t= " << name << endl;
        cout << "Department \t= " << department << endl;
        cout << "Employee Id \t= " << employeeID << endl;
        cout << "Salary \t\t= " << salary << endl << endl;
    }

    void updateSalary()
    {
        int bonus = 1500;
        salary += bonus;
    }
};

int main()
{
    Employee e1;
    Employee e2("Zarif", "Manager", 50000, 23303396);
    Employee e3(e2);

    e2.updateSalary();

    e2.display();

    e3.display();
}

