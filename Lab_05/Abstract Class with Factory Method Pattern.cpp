#include <iostream>
using namespace std;

class Vehicle
{
public:
    virtual void start() = 0;

    virtual ~Vehicle() {}
};

class Car : public Vehicle
{
public:
    void start() override
    {
        cout << "Car Started" << endl;
    }
};

class Bike : public Vehicle
{
public:
    void start() override
    {
        cout << "Bike Started" << endl;
    }
};

class VehicleFactory
{
public:
    static Vehicle* createVehicle(int type)
    {
        if(type == 1)
            return new Car();

        if(type == 2)
            return new Bike();

        return nullptr;
    }
};

int main()
{
    Vehicle *v1 = VehicleFactory::createVehicle(1);
    Vehicle *v2 = VehicleFactory::createVehicle(2);

    if(v1 != nullptr)
    {
        v1->start();
        delete v1;
    }

    if(v2 != nullptr)
    {
        v2->start();
        delete v2;
    }

    return 0;
}
