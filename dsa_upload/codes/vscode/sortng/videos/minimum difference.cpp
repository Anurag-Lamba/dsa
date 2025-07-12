#include<bits/stdc++.h>
using namespace std;

int minDiff(int arr[], int n) //O(n*logn)
{
    int res= INT_MAX;
    sort(arr,arr+n);
    for (int j = 0; j <n-1; j++)
    {
        res=min(res,arr[j+1]-arr[j]);
    }
    return res;
}

int main(int argc, char const *argv[])
{
    int arr[] = {3,4,1,9,56,7,9,12};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout<<minDiff(arr,n);
    return 0;
}

