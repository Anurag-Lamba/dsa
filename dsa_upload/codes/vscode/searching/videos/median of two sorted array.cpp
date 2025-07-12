#include <bits/stdc++.h>
using namespace std;

double median(vector<int> &arr1, vector<int> &arr2, int n, int m)
{
    int begin1 = 0, end1 = n;
    while (begin1 <= end1)
    {
        int i1 = (begin1 + end1) / 2;
        int i2 = (n + m + 1) / 2 - i1;
        int min1 = (i1 == n) ? INT_MAX : arr1[i1];
        int max1 = (i1 == 0) ? INT_MIN : arr1[i1 - 1];
        int min2 = (i2 == m) ? INT_MAX : arr2[i2];
        int max2 = (i2 == 0) ? INT_MIN : arr2[i2 - 1];
        if (max1 <= min2 && max2 <= min1)
        {
            if ((n + m) % 2 == 0)
            {
                return (double)(max(max1, max2) + min(min1, min2)) / 2;
            }
            else
            {
                return max(max1, max2);
            }
        }
        else if (max1 > min2)
        {
            end1 = i1 - 1;
        }
        else
        {
            begin1 = i1 + 1;
        }
    }
    return 0;
}
double MedianOfArrays(vector<int> &arr1, vector<int> &arr2) //O(min(logn,logm))
{
    // Your code goes here
    int n = arr1.size();
    int m = arr2.size();
    if (n < m)
    {
        return median(arr1, arr2, n, m);
    }
    else
    {
        return median(arr2, arr1, m, n);
    }
}

int main(int argc, char const *argv[])
{
    vector<int> arr1 = {30, 35, 40, 45, 50};
    vector<int> arr2 = {2, 5, 15};
    cout << MedianOfArrays(arr1,arr2) << endl;
    return 0;
}
