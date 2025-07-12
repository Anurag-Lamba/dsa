#include <bits/stdc++.h>
using namespace std;

void unionn(int arr1[], int arr2[], int n, int m) // O(n+m)
{
    // code here
    int i = 0, j = 0;
    while (i < n && j < m)
    {
        if (arr1[i] == arr2[j])
        {
            cout << arr1[i] << " ";
            i++, j++;
            while(i > 0 && arr1[i] == arr1[i - 1])
            {
                i++;
            }
            while(j > 0 && arr2[j] == arr2[j - 1])
            {
                j++;
            }
        }
        else if (arr1[i] < arr2[j])
        {
            cout << arr1[i] << " ";
            i++;
        }
        else
        {
            cout << arr2[j] << " ";
            j++;
        }
    }
    while (i < n)
    {
        if (arr1[i] == arr1[i - 1])
        {
            i++;
            continue;
        }
        cout << arr1[i] << " ";
        i++;
    }
    while (j < m)
    {
        if (arr2[j] == arr2[j - 1])
        {
            j++;
            continue;
        }
        cout << arr2[j] << " ";
        j++;
    }
    return;
}

int main(int argc, char const *argv[])
{
    int arr[] = {1, 1, 1, 3, 3, 3};
    int n = sizeof(arr) / sizeof(arr[0]);
    int arr1[] = {1, 1, 1, 1, 3, 5, 7};
    int m = sizeof(arr1) / sizeof(arr1[0]);
    unionn(arr, arr1, n, m);
    return 0;
}