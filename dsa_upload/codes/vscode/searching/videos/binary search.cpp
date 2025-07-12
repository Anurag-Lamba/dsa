#include<bits/stdc++.h>
using namespace std;

int binary_search(int arr[],int n,int x) //O(logn) , //O(1) 
{
    int low=0,high=n-1;
    while(low<=high)
    {
         int mid=(low+high)/2;
         if(arr[mid]==x)
         {
             return mid;
         }
         else if(arr[mid]<x)
         {
            low=mid+1;
         }
         else
         {
            high=mid-1;
         }
    }
    return -1;
}


int binary_search_rec(int arr[],int low,int high,int x) //O(logn)  , //O(logn) 
{
    if(low>high)
    {
        return -1;
    }
    int mid=(low+high)/2;
    if(arr[mid]==x)
    {
        return mid;
    }
    else if(arr[mid]<x)
    {
        return binary_search_rec(arr,mid+1,high,x);
    }
    else
    {
        return binary_search_rec(arr,low,mid-1,x);
    }
}

int main(int argc, char const *argv[])
{
    int arr[5];
    for(int i=0;i<5;i++)
    {
        arr[i]=i;
    }
    cout<<binary_search(arr,5,4)<<endl;
    cout<<binary_search_rec(arr,0,5,4)<<endl;
    return 0;
}
