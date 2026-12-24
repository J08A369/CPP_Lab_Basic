#include <iostream>
using namespace std;

class Circle;
class Rectangle;

class Shape
{
public:
    virtual void collide(Shape &s)
    {
        cout << "General Collision" << endl;
    }

    virtual void collide(Circle &c)
    {
        cout << "Shape-Circle Collision" << endl;
    }

    virtual void collide(Rectangle &r)
    {
        cout << "Shape-Rectangle Collision" << endl;
    }

    virtual ~Shape() {}
};

class Circle : public Shape
{
public:
    void collide(Shape &s) override
    {
        cout << "Circle Collision with Shape" << endl;
    }

    void collide(Circle &c) override
    {
        cout << "Circle-Circle Collision" << endl;
    }

    void collide(Rectangle &r) override
    {
        cout << "Circle-Rectangle Collision" << endl;
    }
};

class Rectangle : public Shape
{
public:
    void collide(Shape &s) override
    {
        cout << "Rectangle Collision with Shape" << endl;
    }

    void collide(Circle &c) override
    {
        cout << "Rectangle-Circle Collision" << endl;
    }

    void collide(Rectangle &r) override
    {
        cout << "Rectangle-Rectangle Collision" << endl;
    }
};

int main()
{
    Circle c;
    Rectangle r;

    Shape *ptr = &c;

    ptr->collide(r);

    return 0;
}
