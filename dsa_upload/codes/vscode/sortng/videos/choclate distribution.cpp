#include<bits/stdc++.h>
using namespace std;


int choclate_distribution(int arr[],int n,int k) //average O(n)  //worst case O(n2)  
{
    int res=INT_MAX;
    sort(arr,arr+n);
    for(int i=0;i+k-1<n;i++)
    {
       res=min(res,arr[i+k-1]-arr[i]);
    }
    return res;
}

int main(int argc, char const *argv[])
{
    int arr[] = {3,4,1,9,56,7,9,12};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout<<choclate_distribution(arr,n,5);
    return 0;
}

