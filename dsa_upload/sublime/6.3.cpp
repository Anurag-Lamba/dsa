#include<bits/stdc++.h>
using namespace std;

int countone(int a[],int b)
{
    int low=0;
    int high=b-1;
    int res=0;
    while(low<=high)
    {
        int mid=(low+high)/2;
        if (a[mid]==0)
        {
            high=mid-1;
        }
        else
        {
            if ((a[mid+1]==0))
            {
                return mid+1;
            }
            else
            {
                low=mid+1;
            }
        }
    }
    return res;
}

int main(int argc, char const *argv[])
{
    int b;
    cin>>b;
    int a[b];
    for (int i = 0; i < b; ++i)
    {
        cin>>a[i];
    }
    cout<<countone(a,b);
    return 0;
}