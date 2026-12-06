#include <iostream>
using namespace std;

int main()
{
    int arr[] = {10, -5, 20, -8, 30};

    for (int i = 0; i < 5; i++)
    {
        if (arr[i] < 0)
        {
            arr[i] = 0;
        }
    }

    cout << "Updated Array: ";

    for (int i = 0; i < 5; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}