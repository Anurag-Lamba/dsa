#include <bits/stdc++.h>
using namespace std;

void countingSort(int arr[], int n,int k)  //O(n+k)
{
    int count[k]={0};
    int output[n];
    for (int i = 0; i < n; i++)
    {
        count[arr[i]]++;
    }
    for (int i = 1; i < k; i++)
    {
        count[i] = count[i - 1] + count[i];
    }
    for (int i = n - 1; i >= 0; i--)
    {
        output[count[arr[i]] - 1] = arr[i];
        count[arr[i]]--;
    }
    for (int i = 0; i < n; i++)
    {
        arr[i] = output[i];
    }
    return;
}

int main(int argc, char const *argv[])
{
    int arr[] = {1,4,4,0,1,1};
    countingSort(arr,6,5);
    for (int x : arr)
        cout << x << " ";
    return 0;
}

// when elements are in range from 0 to k-1,k should be linear multiple of n
// eg: sort a string if it contain only lowercase letter