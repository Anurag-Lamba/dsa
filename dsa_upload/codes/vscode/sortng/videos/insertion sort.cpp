#include <bits/stdc++.h>
using namespace std;

void insertionSort(int arr[], int n) //O(N2)
    {
       //code here
       for(int i=1;i<n;i++)
       {
           int key=arr[i];
           int j=i-1;
           while(j>=0 && arr[j]>key)
           {
              arr[j+1]=arr[j];
              j--;
           }
           arr[j+1]=key;
       }
       return ;
    }

int main(int argc, char const *argv[])
{
    int arr[]={20,5,40,60,10,30};
    int n=sizeof(arr)/sizeof(arr[0]);
    insertionSort(arr,n);
    for(int x:arr)
        cout<<x<<" ";
       
    return 0;
}