#include <iostream>
using namespace std;

class Bank
{
public:
    virtual void interest()
    {
        cout << "General Interest" << endl;
    }
};

class SBI : public Bank
{
public:
    void interest() override
    {
        cout << "SBI Interest: 7%" << endl;
    }
};

class BDBL : public Bank
{
public:
    void interest() override
    {
        cout << "BDBL Interest: 8%" << endl;
    }
};

class DBBL : public Bank
{
public:
    void interest() override
    {
        cout << "DBBL Interest: 6%" << endl;
    }
};

int main()
{
    SBI s;
    BDBL b;
    DBBL d;

    Bank *ptr[3];

    ptr[0] = &s;
    ptr[1] = &b;
    ptr[2] = &d;

    for(int i = 0; i < 3; i++)
        ptr[i]->interest();

    return 0;
}
