#include<bits/stdc++.h>
using namespace std;

 int normalmaxsum(int a[],int b)
{
	int res[b];
	res[0]=a[0];
	int sol=a[0];
	for (int i = 1; i <b; ++i)
	{
		res[i]=max(res[i-1]+a[i],a[i]);
        sol=max(sol,res[i]);
	}
	return sol;
}

int bestsol(int a[],int b)
{
	int normal=normalmaxsum(a,b);
	if (normal<0)
	{
		return normal;
	}
	int sum=0;
	for (int i = 0; i < b; ++i)
	{
        sum+=a[i];
        int f=0;
        a[i]=f-a[i];
	}
	int maxcircular=sum+normalmaxsum(a,b);
	return max(normal,maxcircular);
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
	cout<<bestsol(a,b);
	return 0;
}