#include <iostream>
using namespace std;

// Multiple Inheritance

class PersonalDetails
{
public:
    void showName()
    {
        cout << "Name: Rahul" << endl;
    }
};

class SalaryDetails
{
public:
    void showSalary()
    {
        cout << "Salary: 30000" << endl;
    }
};

class Employee : public PersonalDetails, public SalaryDetails
{
public:
    void showEmployee()
    {
        cout << "Employee Details" << endl;
    }
};

// Hierarchical Inheritance

class Shape
{
public:
    void showShape()
    {
        cout << "This is a Shape" << endl;
    }
};

class Circle : public Shape
{
public:
    void showCircle()
    {
        cout << "This is a Circle" << endl;
    }
};

class Rectangle : public Shape
{
public:
    void showRectangle()
    {
        cout << "This is a Rectangle" << endl;
    }
};

int main()
{
    Employee e;

    e.showEmployee();
    e.showName();
    e.showSalary();

    cout << endl;

    Circle c;
    c.showShape();
    c.showCircle();

    cout << endl;

    Rectangle r;
    r.showShape();
    r.showRectangle();

    return 0;
}