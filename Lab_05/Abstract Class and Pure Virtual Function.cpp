#include <iostream>
using namespace std;

class Employee
{
public:
    virtual void calculateSalary() = 0;

    virtual void display()
    {
        cout << "Employee Information" << endl;
    }
};

class Manager : public Employee
{
public:
    void calculateSalary() override
    {
        cout << "Manager Salary: 50000" << endl;
    }
};

class Developer : public Employee
{
public:
    void calculateSalary() override
    {
        cout << "Developer Salary: 40000" << endl;
    }
};

int main()
{
    Employee *e;

    Manager m;
    Developer d;

    e = &m;
    e->display();
    e->calculateSalary();

    e = &d;
    e->display();
    e->calculateSalary();

    return 0;
}
