#include <iostream>
using namespace std;

class Simple
{
    int Data1;
    int Data2;
    int Data3;

public:
    Simple(int a, int b = 9, int c = 8)
    {
        Data1 = a;
        Data2 = b;
        Data3 = c;
    }
        void printData();
};

void Simple::printData()
{
    cout << "The value of Data1, Data2, and Data3 is " << Data1 << " and " << Data2 << " and " << Data3 << endl;
}
int main()
{
    Simple s(12,13);
    s.printData();

    return 0;
}