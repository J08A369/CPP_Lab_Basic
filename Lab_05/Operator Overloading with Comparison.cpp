#include <iostream>
using namespace std;

class Number
{
    int value;

public:
    Number(int v)
    {
        value = v;
    }

    bool operator > (Number obj)
    {
        return value > obj.value;
    }

    bool operator == (Number obj)
    {
        return value == obj.value;
    }
};

int main()
{
    Number n1(50);
    Number n2(30);

    if(n1 > n2)
        cout << "First Number is Greater" << endl;

    if(n1 == n2)
        cout << "Both are Equal";
    else
        cout << "Numbers are Not Equal";

    return 0;
}
