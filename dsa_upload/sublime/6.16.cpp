#include<bits/stdc++.h>
using namespace std;

int maxelement(int a[],int b)
{
     int res=a[0];
     for (int i = 1; i < b; ++i)
     {
         res=max(res,a[i]);
     }
     return res;
}
int sum(int a[],int b,int e)
{
    int s=0;
    for (int i = b; i <e; ++i)
    {
        s+=a[i];
    }
    return s;
}

int func(int a[],int b,int c)
{
    int low=maxelement(a,b);
    int high=sum(a,0,b);
    int res=0;
    while(low<=high)
    {
        int mid=(low+high)/2;
        cout<<mid<<endl;
        int k=0;
        int check=0;
        for (int i = 0; i < b; ++i)
        {
            check=check+a[i];
            if (check>mid)
            {
                k++;
                check=0;
                i--;
            }
            if (i==b-1)
            {
                k++;
            }
        }
        if (k==c)
        {
            high=mid-1;
            res=mid;
        }
        else
        {
            low=mid+1;
        }
    }
    return res;
}
 
int main(int argc, char const *argv[])
{
    int b,c;
    cin>>b>>c;
    int a[b];
    for (int i = 0; i < b; ++i)
    {
        cin>>a[i];
    }
    cout<<func(a,b,c);
    return 0;
}