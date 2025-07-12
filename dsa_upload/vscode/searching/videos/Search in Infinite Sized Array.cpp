#include <bits/stdc++.h>
using namespace std;

int binary_search(vector<int>&arr,int low,int high,int x) //O(logn) , //O(1) 
{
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

int search(vector<int>&v,int x)
{
    int low=0;
    int high=0;
    while(v[high]<=x)
    {
        if(v[high]==x)
        {
            return high;
        }
        low=high;
        high=high*2;
    }
    return binary_search(v,low,high,x);
}

int main(int argc, char const *argv[])
{
   vector<int>v;
   for(int i=0;i<1000;i++)
   {
    v.push_back(i);
   }
   cout << search(v,15) << endl;
   return 0;
}
