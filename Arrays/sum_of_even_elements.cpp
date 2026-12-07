#include <iostream>
using namespace std;

int main()
{
    int arr[] = {10, 15, 20, 25, 30};
    int sum = 0;

    for (int i = 0; i < 5; i++)
    {
        if (arr[i] % 2 == 0)
        {
            sum = sum + arr[i];
        }
    }

    cout << "Sum of even elements: " << sum;

    return 0;
}