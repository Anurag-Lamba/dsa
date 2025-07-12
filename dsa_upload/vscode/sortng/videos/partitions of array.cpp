#include <bits/stdc++.h>
using namespace std;

void naivePartition(int arr[], int low, int high, int p) // O(n) //O(n)
{
    int temp[high - low + 1];
    int k = 0;
    for (int i = low; i <= high; i++)
    {
        if (arr[i] < arr[p])
        {
            temp[k] = arr[i];
            k++;
        }
    }
    temp[k] = arr[p];
    k++;
    for (int i = low; i <= high; i++)
    {
        if (arr[i] > arr[p])
        {
            temp[k] = arr[i];
            k++;
        }
    }
    for (int i = low; i <= high; i++)
    {
        arr[i] = temp[i - low];
    }
    return;
}

int lomutoPartition(int arr[], int low, int high) //O(n)
{
    //if pivot not last element,then swap(arr[p],arr[h])
    int i = low - 1;
    int key = arr[high];
    for (int j = low; j <= high-1; j++)
    {
        if (arr[j] < key)
        {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[high]);
    return i + 1;
}

int HoarePartition(int arr[], int low, int high) //O(n)
{
    int pivot=arr[low];
    int i=low-1,j=high+1;
    while(1)
    {
        i++;
        while(arr[i] < pivot)
        {
            i++;
        }
        j--;
        while(arr[j] > pivot)
        {
            j--;
        }
        if(i>=j)
        {
            return j;
        }
        swap(arr[i], arr[j]);
    }
    return -1;
}

int main(int argc, char const *argv[])
{
    int arr[] = {8,4,7,9,3,10,5};
    int n = sizeof(arr) / sizeof(arr[0]);
    //naivePartition(arr, 0, n - 1, 4);
    // lomutoPartition(arr, 0, n - 1);
    cout<<HoarePartition(arr, 0, n - 1)<<endl;
    for (int x : arr)
        cout << x << " ";
    return 0;
}