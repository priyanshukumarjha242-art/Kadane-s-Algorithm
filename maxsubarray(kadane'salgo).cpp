#include <iostream>
using namespace std;
int maxSubarray(int nums[], int n)
{

    int maxi = INT_MIN;
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += nums[i];
        if (sum > maxi)
        {
            maxi = sum;
        }
        if (sum < 0)
        {
            sum = 0;
        }
    }

    return maxi;
};

int main()
{
    int nums[9] = {-2, 1, -2, 4, -1, 2, 1, -5, 4};
    cout << maxSubarray(nums, 9);
}