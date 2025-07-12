#include <bits/stdc++.h>
using namespace std;

int first_occurence(int arr[], int n) // O(logn) , //O(1)
{
    int low = 0, high = n - 1;
    int res = n;
    while (low <= high)
    {
        int mid = (low + high) / 2;
        if (arr[mid] == 1)
        {
            if (mid == 0 || arr[mid-1]==0)
            {
                return mid;
            }
            res = min(res, mid);
            high = mid - 1;
        }
        else if (arr[mid] ==0)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }
    if (res == n)
    {
        return -1;
    }
    return res;
}

int count(int arr[], int n)
{
    // code here
    int fir = first_occurence(arr, n);
    if (fir == -1)
    {
        return 0;
    }
    return (n-fir);
}

int main(int argc, char const *argv[])
{
    int arr[5] = {0,1,1,1,1};
    cout << count(arr, 5) << endl;
    return 0;
}
