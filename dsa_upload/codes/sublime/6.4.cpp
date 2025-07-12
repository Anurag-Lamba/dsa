#include<bits/stdc++.h>
using namespace std;

int root(int a)
{
    int low=1;
    int high=a;
    int res=-1;
    while(low<=high)
    {
        int mid=(low+high)/2;
        int z=mid*mid;
        if (z==a)
        {
            return mid;
        }
        else if (z<a)
        {
            low=mid+1;
            res=mid;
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
    int b;
    cin>>b;
    cout<<root(b);
    return 0;
}