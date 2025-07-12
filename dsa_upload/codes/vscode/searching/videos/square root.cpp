#include<bits/stdc++.h>
using namespace std;

int square_root(int x) //O(logn) , //O(1) 
{
    int low=0,high=x;
    int res=-1;
    while(low<=high)
    {
         int mid=(low+high)/2;
         int z=mid*mid;
         if(z==x)
         {
             return mid;
         }
         else if(z<x)
         {
            res=mid;
            low=mid+1;
         }
         else
         {
            high=mid-1;
         }
    }
    return res;
}

int main(int argc, char const *argv[])
{
    int x;
    cin>>x;
    cout<<square_root(x)<<endl;
    return 0;
}
