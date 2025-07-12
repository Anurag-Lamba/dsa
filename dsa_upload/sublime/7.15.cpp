#include<bits/stdc++.h>
using namespace std;


int tripletsum(int a[],int n)
{
    sort(a,a+n);
    int res=a[1]-a[0];
    for (int i = 1; i < n-1; ++i)
    {
        res=min(res,a[i+1]-a[i]);
    }
	return res ;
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
   cout<<tripletsum(b,a); 
   
    return 0;
}