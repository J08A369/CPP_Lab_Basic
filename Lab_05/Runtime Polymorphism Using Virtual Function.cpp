#include <iostream>
using namespace std;

class Shape
{
public:
    virtual void area()
    {
        cout << "Calculating Area" << endl;
    }
};

class Rectangle : public Shape
{
    int length, width;

public:
    Rectangle(int l, int w)
    {
        length = l;
        width = w;
    }

    void area() override
    {
        cout << "Rectangle Area: "
             << length * width << endl;
    }
};

class Circle : public Shape
{
    float radius;

public:
    Circle(float r)
    {
        radius = r;
    }

    void area() override
    {
        cout << "Circle Area: "
             << 3.1416 * radius * radius << endl;
    }
};

int main()
{
    Shape *ptr;

    Rectangle r(10, 5);
    Circle c(7);

    ptr = &r;
    ptr->area();

    ptr = &c;
    ptr->area();

    return 0;
}
