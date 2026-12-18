#include <iostream>
using namespace std;

int main()
{
    int arr[] = {5, 3, 4, 3, 2, 5};
    int n = 6;

    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (arr[i] == arr[j])
            {
                cout << "First repeating element: " << arr[i];
                return 0;
            }
        }
    }

    cout << "No repeating element found";

    return 0;
}