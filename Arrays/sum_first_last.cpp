#include <iostream>
using namespace std;

int main()
{
    int arr[] = {10, 20, 30, 40, 50};
    int n = 5;

    int sum = arr[0] + arr[n - 1];

    cout << "Sum of first and last elements: " << sum;

    return 0;
}