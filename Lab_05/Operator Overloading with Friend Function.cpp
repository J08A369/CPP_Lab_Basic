#include <iostream>
using namespace std;

class Distance
{
    int meter;

public:
    Distance(int m = 0)
    {
        meter = m;
    }

    friend Distance operator+(Distance, Distance);

    friend bool operator>(Distance, Distance);

    void display()
    {
        cout << meter << " meters" << endl;
    }
};

Distance operator+(Distance a, Distance b)
{
    return Distance(a.meter+b.meter);
}

bool operator>(Distance a, Distance b)
{
    return a.meter > b.meter;
}

int main()
{
    Distance d1(100);
    Distance d2(150);

    Distance d3 = d1+d2;

    d3.display();

    if(d2 > d1)
        cout << "Second Distance is Greater";

    return 0;
}
