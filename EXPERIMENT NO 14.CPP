#include <iostream>
using namespace std;

class Shape
{
public:
    int value;

    void setValue(int value)
    {
        this->value = value;
    }

    virtual void display() = 0;
};

class Circle : public Shape
{
public:
    void display()
    {
        cout << "Value: " << value << endl;
        cout << "This is Circle" << endl;
    }
};

int main()
{
    Circle c;

    Shape *ptr = &c;

    ptr->setValue(10);

    ptr->display();

    return 0;
}