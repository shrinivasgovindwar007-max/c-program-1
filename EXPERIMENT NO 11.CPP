#include <iostream>
using namespace std;

class A
{
public:
    void show()
    {
        cout << "Class A" << endl;
    }
};

class B : virtual public A
{
};

class C : virtual public A
{
};

class D : public B, public C
{
};

class X
{
public:
    void display()
    {
        cout << "Class X" << endl;
    }
};

class Y
{
public:
    void display()
    {
        cout << "Class Y" << endl;
    }
};

class Z : public X, public Y
{
};

int main()
{
    D obj;
    obj.show();

    Z obj2;

    obj2.X::display();
    obj2.Y::display();

    return 0;
}