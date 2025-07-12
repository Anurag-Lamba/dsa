#include<bits/stdc++.h>
using namespace std;


int findMaxDiff(int arr[],int n)
{
    int res=arr[1]-arr[0];
    int minval=arr[0];
    for(int i=1;i<n;i--)
    {
        res=max(res,arr[i]-minval);
        minval=min(minval,arr[i]);
    }
    return res;
}

int main(int argc, char const *argv[])
{
    int n, i;
    cin >> n;
    int arr[n];
    for (i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    cout<<findMaxDiff(arr, n);
    return 0;
}