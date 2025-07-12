#include<bits/stdc++.h>
using namespace std;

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

void QuickSort(int arr[],int l,int h) //average O(nlogn)  //worst case O(n2)  //space O(logn)
{
    if(l<h)
    {
        int p=HoarePartition(arr,l,h);
        // swap(arr[p+1],arr[h]); //alternate way ,cannot use,eg 4 1 3 9 7
        QuickSort(arr,l,p);
        QuickSort(arr,p+1,h);
        // QuickSort(arr,p+2,h); //alternate way,cannot use,eg 4 1 3 9 7
    }
}

int main(int argc, char const *argv[])
{
    // int arr[] = {8,4,7,9,3,10,5};
    int arr[] = {4,1,3,9,7};
    int n = sizeof(arr) / sizeof(arr[0]);
    QuickSort(arr,0,n-1);
    for (int x : arr)
        cout << x << " ";
    return 0;
}