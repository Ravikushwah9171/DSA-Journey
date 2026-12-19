#include <iostream>
using namespace std;

int main()
{
    int arr[] = {2, 3, 4, 5, 6};
    int n = 5;

    cout << "Square of array elements: ";

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] * arr[i] << " ";
    }

    return 0;
}