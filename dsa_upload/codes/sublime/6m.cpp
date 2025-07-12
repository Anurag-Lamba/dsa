#include<bits/stdc++.h>
using namespace std;

double func(int a[],int c[],int b,int d)
{
    int begin=0;
    int end=b;
    while(begin<=end)
    {
        int i1=((begin+end)/2);
        int i2=((b+d+1)/2)-i1;
        int min1,min2,max1,max2;
        if (i1==b)
        {
            min1=INT_MAX;
        }
        else
        {
            min1=a[i1];
        }
        if (i1==0)
        {
            max1=INT_MIN;
        }
        else
        {
            max1=a[i1-1];
        }
        if (i2==d)
        {
            min2=INT_MAX;
        }
        else
        {
            min2=a[i2];
        }
        if (i2==0)
        {
            max2=INT_MIN;
        }
        else
        {
            max2=a[i2-1];
        }
        if ((max1<=min2)&&(max2<=min1))
        {
            if ((b+d)%2==0)
            {
                int z=max(max1,max2);
                int y=min(min1,min2);
                y=y+z;
                return ((double)(max(max1,max2)+min(min1,min2)))/2;
            }
            else
            {
                return (double)(max(max1,max2));
            }
        }
        else if (max1>min2)
        {
            end=i1-1;
        }
        else
        {
            begin=i1+1;
        }

    }
   return -1;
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
    int d;
    cin>>d;
    int c[d];
    for (int i = 0; i < d; ++i)
    {
        cin>>c[i];
    }
    cout<<func(a,c,b,d);
    return 0;
}