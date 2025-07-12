#include<bits/stdc++.h>
using namespace std;


int lomuto(int a[],int l,int h)
{
     int i=l-1;
     int p=h;
     for (int j = l; j <h ; ++j)
     {
         if (a[j]<=a[p])
         {
             i++;
             swap(a[j],a[i]);
         }
     }
     swap(a[i+1],a[h]);
     return (i+1);
}

int ksmall(int a[],int n,int k)
{
    int l=0;
    int r=n-1;
    while(l<=r)
    {
        int p=lomuto(a,l,r);
        if (p==k-1)
        {
            return a[p];
        }
        else if (p>k-1)
        {
            r=p-1;
        }
        else
        {
            l=p+1;
        }
    }
    return -1 ;
}


int main(int argc, char const *argv[])
{
    int a,k;
    cin>>a>>k;
    int b[a];
    for (int i = 0; i < a; ++i)
    {
        cin>>b[i];
    }
   cout<<ksmall(b,a,k); 
   
    return 0;
}