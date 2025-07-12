#include<bits/stdc++.h>
using namespace std;

//MOORE ALGO

int func(int a[],int b)
{
	int res=0;
	int count=1;
	for (int i = 1; i < b; ++i)
	{
		if (a[res]==a[i])
		{
			count++;
		}
		else
		{
			count--;
		}
		if (count==0)
		{
			res=i;
			count=1;
		}
	}
	count=0;
	for (int i = 0; i < b; ++i)
	{
		if (a[res]==a[i])
		{
			count++;
		}
	}
	if (count<=(b/2))
	{
		res=-1;
	}
	return res;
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
    cout<<func(b,a);
    
    
	return 0;
}