#include <iostream>
using namespace std;

class Payment
{
public:
    virtual void process(double amount) = 0;

    virtual void receipt()
    {
        cout << "Payment Receipt Generated" << endl;
    }

    virtual ~Payment() {}
};

class CreditCard : public Payment
{
public:
    void process(double amount) override
    {
        cout << "Credit Card Payment: "
             << amount << endl;
    }
};

class MobileBanking : public Payment
{
public:
    void process(double amount) override
    {
        cout << "Mobile Banking Payment: "
             << amount << endl;
    }
};

class BankTransfer : public Payment
{
public:
    void process(double amount) override
    {
        cout << "Bank Transfer Payment: "
             << amount << endl;
    }
};

int main()
{
    CreditCard c;
    MobileBanking m;
    BankTransfer b;

    Payment *p[3] = {&c,&m,&b};

    double amount = 5000;

    for(int i = 0; i < 3; i++)
    {
        p[i]->process(amount);
        p[i]->receipt();
    }

    return 0;
}
