#include <bits/stdc++.h>
using namespace std;

void merge_function(int arr[], int low, int mid, int high) // Θ(n) //Θ(n)
{
    // code here
    int n1 = mid - low + 1, n2 = high - mid;
    int left[n1], right[n2];
    for (int i = 0; i < n1; i++)
    {
        left[i] = arr[i+low];
    }
    for (int i = 0; i < n2; i++)
    {
        right[i] = arr[i + mid + 1];
    }
    int i = 0, j = 0;
    int count = low;
    while (i < n1 && j < n2)
    {
        if (left[i] <= right[j])
        {
            arr[count++] = left[i];
            i++;
        }
        else
        {
            arr[count++] = right[j];
            j++;
        }
    }
    while (i < n1)
    {
        arr[count++] = left[i];
        i++;
    }
    while (j < n2)
    {
        arr[count++] = right[j];
        j++;
    }
    return;
}

int main(int argc, char const *argv[])
{
    int arr[] = {5 ,20, 40, 10, 30, 60};
    int low = 0;
    int mid = 2;
    int high = 5;
    int n = sizeof(arr) / sizeof(arr[0]);
    merge_function(arr, low, mid, high);
    for (int x : arr)
        cout << x << " ";
    return 0;
}