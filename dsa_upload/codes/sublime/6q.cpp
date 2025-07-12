#include<bits/stdc++.h>
using namespace std;

int sum(int a[],int b,int e)
{
    int s=0;
    for (int i = b; i <=e; ++i)
    {
        s+=a[i];
    }
    return s;
}

int func(int a[],int b,int c)
{
    if (c==1)
    {
        return sum(a,0,b-1);
    }
    if (b==1)
    {
        return a[0];
    }
    int res=INT_MAX;
    for (int i = 1; i < b; ++i)
    {
        res=min(res,max(func(a,i,c-1),sum(a,i,b-1)));
    }
    return res ;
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