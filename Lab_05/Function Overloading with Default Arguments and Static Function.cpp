#include <iostream>
using namespace std;

class Calculator
{
    static int count;

public:
    static int add(int a, int b)
    {
        count++;
        return a+b;
    }

    static double add(double a, double b)
    {
        count++;
        return a+b;
    }

    static int add(int a, int b, int c = 0)
    {
        count++;
        return a+b+c;
    }

    static void showCount()
    {
        cout << "Total Calls: " << count << endl;
    }
};

int Calculator::count = 0;

int main()
{
    cout << Calculator::add(10,20) << endl;
    cout << Calculator::add(2.5,3.5) << endl;
    cout << Calculator::add(10,20,30) << endl;

    Calculator::showCount();

    return 0;
}
