#include <bits/stdc++.h>
using namespace std;

void countingSort(int arr[], int n, int exp) // O(n+k)
{
    int count[10] = {0};
    int output[n];
    for (int i = 0; i < n; i++)
    {
        count[(arr[i] / exp) % 10]++;
    }
    for (int i = 1; i < 10; i++)
    {
        count[i] = count[i - 1] + count[i];
    }
    for (int i = n - 1; i >= 0; i--)
    {
        output[count[(arr[i] / exp) % 10] - 1] = arr[i];
        count[(arr[i] / exp) % 10]--;
    }
    for (int i = 0; i < n; i++)
    {
        arr[i] = output[i];
    }
    return;
}

void radixSort(int arr[], int n)  //O(d*(n+b))  //space O(n+b)
{
    int mx = INT_MIN;
    for (int i = 0; i < n; i++)  //O(n)
    {
        mx = max(mx, arr[i]);
    }
    for (int exp = 1; mx / exp > 0; exp = exp * 10)  //O(d*(n+b))
    {
        countingSort(arr, n, exp);
    }
}

int main(int argc, char const *argv[])
{
    int arr[] = {319,212,6,8,100,50};
    radixSort(arr, 6);
    for (int x : arr)
        cout << x << " ";
    return 0;
    return 0;
}

//better than counting sort if k is greater than n2