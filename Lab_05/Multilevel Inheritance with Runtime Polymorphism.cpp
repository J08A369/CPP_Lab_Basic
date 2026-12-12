#include <iostream>
using namespace std;

class Person
{
public:
    virtual void show()
    {
        cout << "Person Information" << endl;
    }
};

class Student : public Person
{
public:
    void show() override
    {
        cout << "Student Information" << endl;
    }
};

class Graduate : public Student
{
public:
    void show() override
    {
        cout << "Graduate Student Information" << endl;
    }
};

int main()
{
    Person *ptr;

    Person p;
    Student s;
    Graduate g;

    ptr = &p;
    ptr->show();

    ptr = &s;
    ptr->show();

    ptr = &g;
    ptr->show();

    return 0;
}
