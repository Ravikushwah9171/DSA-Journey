#include <iostream>
using namespace std;

int main()
{
    int N = 101;
    int ans = 0 , rem = 0 ,pow =1;
    while(N>0)
        {
            rem = N % 10;
            ans = ans + ( rem * pow ) ;
            N = N / 10;
            pow = pow *2;
        }
    cout<<"Decimal Convertion of Given Binary number is  = "<<ans<<endl;
    return 0;
}