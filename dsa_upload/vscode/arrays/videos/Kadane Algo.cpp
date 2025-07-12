#include <bits/stdc++.h>
using namespace std;

long long maxSubarraySum(int arr[], int n)
{

    // Your code here
    long long int res = arr[0];
    long long int res1 = arr[0];
    for (int i = 1; i < n; i++)
    {
        if (res1 >= 0)
        {
            res1 += arr[i];
        }
        else
        {
            res1 = arr[i];
        }
        res = max(res, res1);
    }
    return res;
}

int main(int argc, char const *argv[])
{
    int n, i;
    cin >> n;
    int arr[n];
    for (i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    cout << maxSubarraySum(arr, n);
    return 0;
}