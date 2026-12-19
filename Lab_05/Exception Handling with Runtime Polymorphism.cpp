#include <iostream>
#include <stdexcept>
using namespace std;

class Shape
{
public:
    virtual double area() = 0;

    virtual ~Shape() {}
};

class Rectangle : public Shape
{
    double l, w;

public:
    Rectangle(double a, double b)
    {
        l = a;
        w = b;
    }

    double area() override
    {
        if(l <= 0 || w <= 0)
            throw invalid_argument("Invalid Rectangle");

        return l*w;
    }
};

class Circle : public Shape
{
    double r;

public:
    Circle(double x)
    {
        r = x;
    }

    double area() override
    {
        if(r <= 0)
            throw invalid_argument("Invalid Circle");

        return 3.1416*r*r;
    }
};

int main()
{
    Rectangle r(10,5);
    Circle c(-3);

    Shape *s[2] = {&r,&c};

    for(int i = 0; i < 2; i++)
    {
        try
        {
            cout << "Area: " << s[i]->area() << endl;
        }
        catch(exception &e)
        {
            cout << "Error: " << e.what() << endl;
        }
    }

    return 0;
}
