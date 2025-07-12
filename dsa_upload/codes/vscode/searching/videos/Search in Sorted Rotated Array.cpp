#include<bits/stdc++.h>
using namespace std;

int search(int arr[],int n,int x) //O(logn) , //O(1) 
{
    int low=0,high=n-1;
    while(low<=high)
    {
          if(high-low==1)
            {
               if(x==arr[low])
               {
                   return low;
               }
                if(x==arr[high])
               {
                   return high;
               }
            }
         int mid=(low+high)/2;
         if(arr[mid]==x)
         {
             return mid;
         }
         else if(arr[low]<arr[mid])
         {
            if(x>=arr[low] && x<arr[mid])
            {
                high=mid-1;
            }
            else
            {
                low=mid+1;
            }
         }
         else
         {
            if(x>arr[mid] && x<=arr[high])
            {
                low=mid+1;
            }
            else
            {
                high=mid-1;
            }
         }
    }
    return -1;
}



int main(int argc, char const *argv[])
{
    int arr[5]={30,40,50,10,20};
    cout<<search(arr,5,10)<<endl;
    return 0;
}
