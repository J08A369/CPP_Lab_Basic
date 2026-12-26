#include <iostream>
using namespace std;

class Base
{
public:
    Base()
    {
        cout << "Base Constructor" << endl;
    }

    virtual ~Base()
    {
        cout << "Base Destructor" << endl;
    }

    virtual void display()
    {
        cout << "Base Class" << endl;
    }
};

class Derived : public Base
{
public:
    Derived()
    {
        cout << "Derived Constructor" << endl;
    }

    ~Derived()
    {
        cout << "Derived Destructor" << endl;
    }

    void display() override
    {
        cout << "Derived Class" << endl;
    }
};

int main()
{
    Base *ptr = new Derived();

    ptr->display();

    delete ptr;

    return 0;
}
