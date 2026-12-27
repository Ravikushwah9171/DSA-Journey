#include <iostream>
using namespace std;

int main()
{
    int N = 5;
    int ans = 0, rem, pow = 1;
    while (N > 0)
    {
        rem = N % 2;
        N = N / 2;
        ans = ans + (rem * pow);
        pow = pow * 10;
    }
    cout << "Decimal To Binary Converiton Of Given Number Is  = " << ans << endl;
    return 0;
}