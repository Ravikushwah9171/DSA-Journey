#include <iostream>
#include <vector>
using namespace std;

void singleNumber(vector<int> &nums)
{
    int ans = 0;

    for (int val : nums)
    {
        ans = ans ^ val;
    }

    cout << "Single Number is : " << ans << endl;
}

int main()
{
    vector<int> vec = {4, 2, 1, 2, 1};
    singleNumber(vec);

    return 0;
}