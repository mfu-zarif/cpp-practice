#include<iostream>
using namespace std;

class Student
{
private:
    string name;
    int id;
    float cgpa;
    
public:
    Student(string n, int i, float c)
    {
        name = n;
        id = i;
        cgpa = c;
    }

    Student(Student &stu)
    {
        name = stu.name;
        id = stu.id;
        cgpa = stu.cgpa;
    }


    void display()
    {
        cout << "Name : " << name <<endl;
        cout << "ID : " << id << endl;
        cout << "CGPA : " << cgpa << endl << endl ;
    }
};

int main()
{
    Student s1("Zarif", 23303396, 3.00);

    Student s2(s1);

    s1.display();

    s2.display();


}
