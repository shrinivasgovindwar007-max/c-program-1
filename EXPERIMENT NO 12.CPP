#include <iostream>
using namespace std;

class Calculator
{
public:
    int add(int a, int b)
    {
        return a + b;
    }

    float add(float a, float b)
    {
        return a + b;
    }
};

class Distance
{
    int meter;

public:
    Distance(int m)
    {
        meter = m;
    }

    Distance operator +(Distance d)
    {
        Distance temp(0);
        temp.meter = meter + d.meter;
        return temp;
    }

    void display()
    {
        cout << "Total Distance: " << meter << " meters";
    }
};

int main()
{
    Calculator c;

    cout << "Integer Addition: " << c.add(10, 20) << endl;
    cout << "Float Addition: " << c.add(2.5f, 3.5f) << endl;

    Distance d1(10), d2(20);

    Distance d3 = d1 + d2;

    d3.display();

    return 0;
}