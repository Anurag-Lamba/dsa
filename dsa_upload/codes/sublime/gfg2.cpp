#include<bits/stdc++.h>
using namespace std;


#define mod 1000000007

typedef long long int ll;


ll func(vector<ll>&a,vector<ll>&b,int n)
{
     int countup=1,countdown=1;
     if(a[0]==b[0])
     {
            countup++;
            countdown++;
     }
     for (int i =1; i < n; ++i)
     {
         if(a[i]==b[i])
         {
            countup++;
            countdown++;
         }
         int x=countup,y=countdown;
         if(a[i-1]==a[i])
         {
            countup=x+1;
         }
         if(a[i-1]==b[i])
         {
            countdown=x+1;
         }
         if(b[i-1]==a[i])
         {
            countup=y+1;
         }
         if(b[i-1]==b[i])
         {
            countdown=y+1;
         }
         cout<<countup<<" "<<countdown<<"\n";
     }
     return max(countup,countdown);

}

int main(int argc, char const *argv[])
{
    int t=1;
    cin>>t;
    while(t--)
    {
       ll n;
       cin>>n;
       vector<ll>a(n);
       vector<ll>b(n);
       for (int i = 0; i < n; ++i)
       {
           cin>>a[i];
       }
       for (int i = 0; i < n; ++i)
       {
           cin>>b[i];
       }
       cout<<func(a,b,n)<<"\n";
    }
    return 0;
}

