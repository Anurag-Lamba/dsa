#include<bits/stdc++.h>
using namespace std;


int circularSubarraySum(int arr[], int n){
        
        // your code here
        int sum=arr[0];
        int sum1=arr[0];
        for(int i=1;i<n;i++)
        {
            sum1=max(arr[i],sum1+arr[i]);
            sum=max(sum1,sum);
        }
        if(sum<0)
        {
            return sum;
        }
        int minsum=0-arr[0];
        int minsum2=0-arr[0];
        int totalsum=arr[0];
        for(int i=1;i<n;i++)
        {
            minsum2=max(0-arr[i],minsum2-arr[i]);
            minsum=max(minsum,minsum2);
            totalsum+=arr[i];
        }
        int res=totalsum;
        res+=minsum;
        return max(sum,res);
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
    cout << circularSubarraySum(arr, n);
    return 0;
}