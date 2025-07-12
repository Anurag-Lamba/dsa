#include<bits/stdc++.h>
using namespace std;

int func(int a[],int b,int k)
{
    int low=0;
    int high=b-1;
    if (high%2==1)
    {
        high--;
    }
    int mid=(low+high)/2;
    while((low<=mid) && (mid<=high))
    {
        mid=(low+high)/2;
        if (a[mid-1]==k)
        {
            return mid-1;
        }
        if (a[mid+1]==k)
        {
            return mid+1;
        }
        if (a[mid]==k)
        {
            return mid;
        }
        else if (a[mid]<k)
        {
            high=mid-2;
        }
        else
        {
            low=mid+2;
        }

    }
    return -1;
}

int main(int argc, char const *argv[])
{
    int a,c;
    cin>>a>>c;
    int b[a];
    for (int i = 0; i < a; ++i)
    {
        cin>>b[i];
    }
    cout<<func(b,a,c);
    
    return 0;
}