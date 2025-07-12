#include<bits/stdc++.h>
using namespace std;

int search(int arr[],int n) //O(logn) , //O(1) 
{
    int low=0,high=n-1;
    while(low<=high)
    {
         int mid=(low+high)/2;
         if((mid==0 || arr[mid-1]<=arr[mid]) && (mid==n-1 || arr[mid]>=arr[mid+1]))
         {
            return mid;
         }
         else if(mid<n-1 && arr[mid]<arr[mid+1])
         {
            low=mid+1;
         }
         else if(mid>0 && arr[mid]<arr[mid-1])
         {
            high=mid-1;
         }
    }
    return -1;
}



int main(int argc, char const *argv[])
{
    int arr[5]={30,50,40,10,20};
    cout<<search(arr,5)<<endl;
    return 0;
}
