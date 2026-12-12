#include <iostream>
using namespace std;

class Father
{
public:
    virtual void show()
    {
        cout << "Father's Property" << endl;
    }
};

class Mother
{
public:
    virtual void show()
    {
        cout << "Mother's Property" << endl;
    }
};

class Child : public Father, public Mother
{
public:
    void show() override
    {
        cout << "Child's Property" << endl;
    }
};

int main()
{
    Child c;

    Father *f = &c;
    Mother *m = &c;

    f->show();
    m->show();

    return 0;
}
