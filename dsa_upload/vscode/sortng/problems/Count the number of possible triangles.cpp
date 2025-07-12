#include <bits/stdc++.h>
using namespace std;

int findNumberOfTriangles(int arr[], int n)  //O(n2)
{
    // code here
    int count = 0;
    sort(arr, arr + n);
    for (int i = 0; i < n - 2; i++)
    {
        int k = i + 2;
        for (int j = i + 1; j < n; j++)
        {
            while (k < n && arr[i] + arr[j] > arr[k])
            {
                k++;
            }
            if (k > j)
            {
                count += (k - j - 1);
            }
            cout<<k<<" ";
        }
    }
    return count;
}

int main(int argc, char const *argv[])
{
    int arr[] = {26,9,27,22,16,27};
    cout<<findNumberOfTriangles(arr,6);
    return 0;
}