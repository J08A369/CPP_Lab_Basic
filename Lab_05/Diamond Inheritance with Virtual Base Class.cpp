#include <iostream>
using namespace std;

class Person
{
public:
    string name;

    Person(string n)
    {
        name = n;
    }

    virtual void display()
    {
        cout << "Name: " << name << endl;
    }
};

class Student : virtual public Person
{
public:
    int id;

    Student(string n, int i) : Person(n)
    {
        id = i;
    }

    void display() override
    {
        cout << "Student ID: " << id << endl;
    }
};

class Employee : virtual public Person
{
public:
    int salary;

    Employee(string n, int s) : Person(n)
    {
        salary = s;
    }

    void display() override
    {
        cout << "Salary: " << salary << endl;
    }
};

class TeachingAssistant : public Student, public Employee
{
public:
    TeachingAssistant(string n, int i, int s)
        : Person(n), Student(n,i), Employee(n,s)
    {
    }

    void display() override
    {
        cout << "Name: " << name << endl;
        cout << "ID: " << id << endl;
        cout << "Salary: " << salary << endl;
    }
};

int main()
{
    TeachingAssistant t("Rahim",101,25000);

    Person *ptr = &t;

    ptr->display();

    return 0;
}
