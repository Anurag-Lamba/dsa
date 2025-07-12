#include<bits/stdc++.h>
using namespace std;

long long trappingWater(int arr[], int n)
    {
        // code here
        int l[n],r[n];
        l[0]=arr[0];
        r[n-1]=arr[n-1];
        int leftl=arr[0];
        int rightl=arr[n-1];
        for(int i=1;i<n;i++)
        {
            leftl=max(leftl,arr[i]);
            l[i]=leftl;
            rightl=max(rightl,arr[n-1-i]);
            r[n-1-i]=rightl;
        }
        long long res=0;
        for(int i=0;i<n;i++)
        {
            res+=(min(l[i],r[i])-arr[i]);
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
    cout<<trappingWater(arr, n);
    return 0;
}