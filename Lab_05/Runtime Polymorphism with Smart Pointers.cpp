#include <iostream>
#include <memory>
using namespace std;

class Account
{
public:
    virtual void calculateInterest() = 0;

    virtual ~Account() {}
};

class Savings : public Account
{
public:
    void calculateInterest() override
    {
        cout << "Savings Interest: 7%" << endl;
    }
};

class FixedDeposit : public Account
{
public:
    void calculateInterest() override
    {
        cout << "Fixed Deposit Interest: 9%" << endl;
    }
};

int main()
{
    unique_ptr<Account> a;

    a = make_unique<Savings>();
    a->calculateInterest();

    a = make_unique<FixedDeposit>();
    a->calculateInterest();

    return 0;
}
