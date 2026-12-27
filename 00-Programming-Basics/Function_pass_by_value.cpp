#include <iostream>
using namespace std;

void changeX(int x)
{
    x = x * 2;
    cout << "X = " << x << endl;
}

int main()
{
    int x = 5;
    changeX(x);

    cout << "X = " << x << endl;

    return 0;
}