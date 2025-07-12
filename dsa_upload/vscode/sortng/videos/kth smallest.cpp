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

int kthSmallest(int arr[],int n,int k) //average O(n)  //worst case O(n2)  
{
    int l=0,r=n-1;
    while(l<=r)
    {
        int p=lomutoPartition(arr,l,r);
        if(p==k-1)
        {
            return arr[p];
        }
        else if(p<k-1)
        {
            l=p+1;
        }
        else
        {
            r=p-1;
        }
    }
}

int main(int argc, char const *argv[])
{
    int arr[] = {5, 3,8,4,2,7,1,10};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout<<kthSmallest(arr,n,6);
    return 0;
}


// a priority queue solution also exist