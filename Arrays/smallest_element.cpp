
#include <iostream>
using namespace std;

int main()
{
    int arr[] = {10, 20, 5, 40, 30};
    int n = 5;

    int min = arr[0];

    for(int i = 1; i < n; i++)
    {
        if(arr[i] < min)
        {
            min = arr[i];
        }
    }

    cout << "Smallest element: " << min;

    return 0;
}
  