#include<bits/stdc++.h>
using namespace std;

void countsort(int a[],int n,int k)
{
    int count[k];
    for (int i = 0; i < k; ++i)
    {
        count[i]=0;
    }
    for (int i = 0; i < n; ++i)
    {
        count[a[i]]++;
    }
    for (int i = 1; i < k; ++i)
    {
        count[i]=count[i-1]+count[i];
    }
    int output[n];
    for (int i = n-1; i>=0; i--)
    {
        output[count[a[i]]-1]=a[i];
        count[a[i]]--;
    }
    for (int i = 0; i < n; ++i)
    {
        a[i]=output[i];
    }
    return ;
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
    countsort(b,a,c);
    for (int i = 0; i < a; ++i)
    {
        cout<<b[i]<<" ";
    }
    return 0;
}