#include <iostream>
using namespace std;

int main()
{
    int arr[] = {11, 20, 33, 42, 55, 60};
    int n = 6;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] % 2 == 0)
        {
            arr[i] = 0;
        }
    }

    cout << "Updated Array: ";

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}