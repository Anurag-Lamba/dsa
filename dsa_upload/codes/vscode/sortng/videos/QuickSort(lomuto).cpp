#include<bits/stdc++.h>
using namespace std;

int lomutoPartition(int arr[], int low, int high) //O(n)
{
    int i = low - 1;
    int key = arr[high];
    for (int j = low; j <= high; j++)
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

void QuickSort(int arr[],int l,int h) //average O(nlogn)  //worst case O(n2)  //space O(logn)
{
    if(l<h)
    {
        int p=lomutoPartition(arr,l,h);
        QuickSort(arr,l,p-1);
        QuickSort(arr,p+1,h);
    }
}

int main(int argc, char const *argv[])
{
    int arr[] = {5, 3,8,4,2,7,1,10};
    int n = sizeof(arr) / sizeof(arr[0]);
    QuickSort(arr,0,n-1);
    for (int x : arr)
        cout << x << " ";
    return 0;
}