#include<bits/stdc++.h>
using namespace std;

int func(int a[],int b)
{
	int sum=0;
	int res=a[0];
	
	for (int i = 0; i < b; ++i)
	{
		sum=0;
		for (int j = i; j < b; ++j)
		{
			sum=sum+a[j];
			res=max(res,sum);
		}
	}
	return res;
}
int bettersol(int a[],int b)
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


int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
	int b[a];
	for (int i = 0; i < a; ++i)
	{
		cin>>b[i];
	}
    //cout<<func(b,a);
    cout<<bettersol(b,a);  
    
	return 0;
}