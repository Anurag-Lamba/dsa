#include <bits/stdc++.h>
using namespace std;

bool isPair(int arr[], int low, int n, int sum)
{
    int l = low;
    int r = n - 1;
    while (l < r)
    {
        if (arr[l] + arr[r] == sum)
        {
            return true;
        }
        else if (arr[l] + arr[r] < sum)
        {
            l++;
        }
        else
        {
            r--;
        }
    }
    return false;
}
bool find3Numbers(int arr[], int n, int sum)
{
    // Your Code Here
    int l = 0, r = n - 1;
    sort(arr, arr + n);
    for (int i = 0; i < n - 1; i++)
    {
        if (isPair(arr, i + 1, n, sum - arr[i]))
        {
            return true;
        }
    }
    return false;
}

int main(int argc, char const *argv[])
{
    int arr[] = {5, 4, 7, 5, 2, 6};
    int sum = 4;
    cout<<find3Numbers(arr,6,sum);
    return 0;
}