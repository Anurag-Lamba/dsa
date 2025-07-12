#include <bits/stdc++.h>
using namespace std;

void merge(int arr[], int low, int mid, int high) // Θ(n) //Θ(n)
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

void mergeSort(int arr[], int l, int r) // Θ(n*logn) //Θ(n)
{
    // code here
    if (r > l)
    {
        int mid = l + ((r - l) / 2);
        mergeSort(arr, l, mid);
        mergeSort(arr, mid + 1, r);
        merge(arr, l, mid, r);
    }
}

int main(int argc, char const *argv[])
{
    int arr[] = {20, 5, 40, 60, 10, 30};
    int n = sizeof(arr) / sizeof(arr[0]);
    mergeSort(arr, 0, n - 1);
    for (int x : arr)
        cout << x << " ";

    return 0;
}
