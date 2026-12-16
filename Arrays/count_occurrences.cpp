#include <iostream>
using namespace std;

int main()
{
    int arr[] = {10, 20, 10, 30, 10, 40};
    int n = 6;
    int target = 10;
    int count = 0;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] == target)
        {
            count++;
        }
    }

    cout << "Occurrences of " << target << ": " << count;

    return 0;
}