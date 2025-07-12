#include<bits/stdc++.h>
using namespace std;

int mean(int a,int b)
{
	return (a/b);
}

int  median(int a[],int b)
{
     sort(a,a+b);
     if (b%2==1)
     {
     	return a[b/2];
     }
     else
     {
     	return (a[b/2]+a[((b-1)/2)])/2;
     }
}

int main(int argc, char const *argv[])
{
	int b;
	cin>>b;
	int a[b];
	int sum=0;
	for (int i = 0; i < b-1; ++i)
	{
		cin>>a[i];
		sum+=a[i];
	}
	cout<<mean(sum,b)<<" ";
	cout<<median(a,b);
	return 0;
}