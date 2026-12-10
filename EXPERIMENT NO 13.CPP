#include <iostream>
using namespace std;

class Shape
{
public:
    virtual void display()
    {
        cout << "This is Shape" << endl;
    }
};

class Circle : public Shape
{
public:
    void display()
    {
        cout << "This is Circle" << endl;
    }
};

class Square : public Shape
{
public:
    void display()
    {
        cout << "This is Square" << endl;
    }
};

int main()
{
    Shape *ptr;

    Circle c;
    Square s;

    ptr = &c;
    ptr->display();

    ptr = &s;
    ptr->display();

    return 0;
}