#include<bits/stdc++.h>
using namespace std;

void countsort(int a[],int n,int exp)
{
    int count[10];
    for (int i = 0; i < 10; ++i)
    {
        count[i]=0;
    }
    for (int i = 0; i < n; ++i)
    {
        count[(a[i]/exp)%10]++;
    }
    for (int i = 1; i < 10; ++i)
    {
        count[i]=count[i-1]+count[i];
    }
    int output[n];
    for (int i = n-1; i>=0; i--)
    {
        output[count[(a[i]/exp)%10]-1]=a[i];
        count[(a[i]/exp)%10]--;
    }
    for (int i = 0; i < n; ++i)
    {
        a[i]=output[i];
    }
    return ;
}

void radixsort(int a[],int n)
{
    int maxval=a[0];
    for (int i = 0; i < n; ++i)
    {
        if (a[i]>maxval)
        {
            a[i]=maxval;
        }
    }
    for (int exp = 1; maxval/exp>0; exp=exp*10)
    {
        countsort(a,n,exp);
    }
    return ;
}
int main(int argc, char const *argv[])
{
    int a;
    cin>>a;
    int b[a];
    for (int i = 0; i < a; ++i)
    {
        cin>>b[i];
    }
    radixsort(b,a);
    for (int i = 0; i < a; ++i)
    {
        cout<<b[i]<<" ";
    }
    return 0;
}