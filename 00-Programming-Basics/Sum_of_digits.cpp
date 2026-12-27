#include <iostream>
using namespace std;

void digitSum(int n)
{
    int rem, sum = 0;
    while (n > 0)
    {
        rem = n % 10;
        n = n / 10;
        sum = sum + rem;
    }
    cout << "Sum of Digits : " << sum << endl;
}

int main()
{
    int N = 2356;
    digitSum(N);
    return 0;
}