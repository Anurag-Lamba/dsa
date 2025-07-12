#include<bits/stdc++.h>
using namespace std;


void insertsort(int a[],int n)
{
    for (int i = 1; i < n; ++i)
    {
        int key=a[i];
        int j=i-1;
        while((a[j]>key) && (j>=0))
        {
            a[j+1]=a[j];
            j--;
        }
        a[j+1]=key;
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
    insertsort(b,a);
    for (int i = 0; i < a; ++i)
    {
        cout<<b[i]<<" ";
    }
    return 0;
}