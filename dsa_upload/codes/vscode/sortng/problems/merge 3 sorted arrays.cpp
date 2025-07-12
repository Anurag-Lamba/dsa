#include <bits/stdc++.h>
using namespace std;

void merge_three_sorted_array(int arr1[], int arr2[], int arr3[], int n, int m, int o) // O(n+m+o)
{
    // code here
    int i = 0, j = 0, k = 0;
    while (i < n || j < m || k < o)
    {
        // Assigning a, b, c with max values so that if
        // any value is not present then also we can sort
        // the array.
        int a = INT_MAX, b = INT_MAX, c = INT_MAX;

        // a, b, c variables are assigned only if the
        // value exist in the array.
        if (i < n)
            a = arr1[i];
        if (j < m)
            b = arr2[j];
        if (k < o)
            c = arr3[k];

        // Checking if 'a' is the minimum
        if (a <= b && a <= c)
        {
            cout<<a<<" ";
            i++;
        }
        // Checking if 'b' is the minimum
        else if (b <= a && b <= c)
        {
            cout<<b<<" ";
            j++;
        }
        // Checking if 'c' is the minimum
        else
        {
            if (c <= a && c <= b)
            {
                cout<<c<<" ";
                k++;
            }
        }
    }
    return ;
}

int main(int argc, char const *argv[])
{
    int arr[] = {10, 20, 30, 40};
    int n = sizeof(arr) / sizeof(arr[0]);
    int arr1[] = {5, 15, 25, 35};
    int m = sizeof(arr1) / sizeof(arr1[0]);
    int arr2[] = {5, 15, 25, 35,46,78};
    int o = sizeof(arr2) / sizeof(arr2[0]);
    merge_three_sorted_array(arr, arr1,arr2, n, m,o);
    return 0;
}