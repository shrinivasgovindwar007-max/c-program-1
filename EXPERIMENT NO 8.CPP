#include <iostream>
using namespace std;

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

int main()
{
    Employee e;

    e.showEmployee();
    e.showName();
    e.showSalary();

    return 0;
}