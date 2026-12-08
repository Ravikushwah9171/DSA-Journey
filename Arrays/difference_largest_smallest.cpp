#include <iostream>
using namespace std;

int main()
{
    int arr[] = {10, 40, 20, 5, 30};
    int n = 5;

    int largest = arr[0];
    int smallest = arr[0];

    for (int i = 1; i < n; i++)
    {
        if (arr[i] > largest)
            largest = arr[i];

        if (arr[i] < smallest)
            smallest = arr[i];
    }

    cout << "Difference: " << largest - smallest;

    return 0;
}
