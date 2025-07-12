#include<bits/stdc++.h>
using namespace std;


// Given array A[] of integers, the task is to complete the function findMaxDiff which
//  finds the maximum absolute difference between nearest left and right smaller element
//   of every element in array.If the element is the leftmost element, nearest smaller 
//   element on left side is considered as 0. Similarly if the element is the rightmost 
//   elements, smaller element on right side is considered as 0.

int findMaxDiff(int a[], int n)
    {
      //Your code here
      int l[n],r[n];
      l[0]=0;
      for(int i=1;i<n;i++)
      {
          int j=i-1;
          while((a[i]<=a[j]) && (j>=0) )
          {
              j--;
          }
          if(j==-1)
          {
              l[i]=0;
          }
          else
          {
              l[i]=a[j];
          }
          //cout<<l[i]<<" ";
      }
      int res=0;
      r[n-1]=0;
      for(int i=n-1;i>=0;i--)
      {
          int j=i+1;
          while((a[i]<=a[j]) && (j<n) )
          {
              j++;
          }
          if(j==n)
          {
              r[i]=0;
          }
          else
          {
              r[i]=a[j];
          }
          //cout<<r[i]<<" ";
          res=max(res,abs(r[i]-l[i]));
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