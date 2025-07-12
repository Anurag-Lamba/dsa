#include <bits/stdc++.h>
using namespace std;

void merge_two_sorted_array(int arr1[],int arr2[],int n,int m) //O(n+m)
    {
       //code here
       int i=0,j=0;
       while(i<n && j<m)
       {
           if(arr1[i]<=arr2[j])
           {
               cout<<arr1[i]<<" ";
               i++;
           }
           else
           {
               cout<<arr2[j]<<" ";
               j++;
           }
       }
       while(i<n)
       {
            cout<<arr1[i]<<" ";
            i++;
       }
       while(j<m)
       {
           cout<<arr2[j]<<" ";
               j++;
       }
       return ;
    }

int main(int argc, char const *argv[])
{
    int arr[]={10,20,30,40};
    int n=sizeof(arr)/sizeof(arr[0]);
    int arr1[]={5,15,25,35};
    int m=sizeof(arr1)/sizeof(arr1[0]);
    merge_two_sorted_array(arr,arr1,n,m);
    return 0;
}