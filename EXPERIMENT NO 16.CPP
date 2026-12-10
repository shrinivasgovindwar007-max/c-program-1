#include <iostream>
using namespace std;

template <class T>
class Calculator
{
    T a, b;

public:
    Calculator(T x, T y)
    {
        a = x;
        b = y;
    }

    void display()
    {
        cout << "Addition: " << a + b << endl;

        if(a > b)
            cout << "Larger Value: " << a << endl;
        else
            cout << "Larger Value: " << b << endl;
    }
};

int main()
{
    Calculator<int> c1(10, 20);

    cout << "Integer Calculator" << endl;
    c1.display();

    cout << endl;

    Calculator<float> c2(5.5, 2.5);

    cout << "Float Calculator" << endl;
    c2.display();

    return 0;
}