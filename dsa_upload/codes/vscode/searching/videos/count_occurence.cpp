#include <bits/stdc++.h>
using namespace std;

int first_occurence(int arr[], int n, int x) // O(logn) , //O(1)
{
    int low = 0, high = n - 1;
    int res = n;
    while (low <= high)
    {
        int mid = (low + high) / 2;
        if (arr[mid] == x)
        {
            if (mid == 0 || arr[mid] != arr[mid - 1])
            {
                return mid;
            }
            res = min(res, mid);
            high = mid - 1;
        }
        else if (arr[mid] < x)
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

int last_occurence(int arr[], int n, int x) // O(logn) , //O(1)
{
    int low = 0, high = n - 1;
    int res = -1;
    while (low <= high)
    {
        int mid = (low + high) / 2;
        if (arr[mid] == x)
        {
            if (mid == n - 1 || arr[mid] != arr[mid + 1])
            {
                return mid;
            }
            res = max(res, mid);
            low = mid + 1;
        }
        else if (arr[mid] < x)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }
    return res;
}

int count(int arr[], int n, int x)
{
    // code here
    int fir = first_occurence(arr, n, x);
    if (fir == -1)
    {
        return 0;
    }
    return (last_occurence(arr, n, x) - fir + 1);
}

int main(int argc, char const *argv[])
{
    int arr[5] = {10, 15, 15, 15, 25};
    cout << count(arr, 5, 15) << endl;
    return 0;
}
