#include <iostream>
using namespace std;

int main()
{
    int arr[] = {10, 25, 15, 40, 30};
    int n = 5;
    int count = 0;
    int key = 20;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] > key)
        {
            count++;
        }
    }

    cout << "Numbers greater than " << key << ": " << count;

    return 0;
}