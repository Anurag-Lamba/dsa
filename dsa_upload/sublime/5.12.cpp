#include<bits/stdc++.h>
using namespace std;

void func(int a[],int b)
{
    int c[b+1];
    for (int i = 0; i < b+1; ++i)
    {
    	c[i]=0;
    }
    for (int i = 0; i <b; ++i)
    {
    	c[a[i]]++;
    }
    for (int i = 1; i <b+1; ++i)
    {
    	cout<<c[i]<<" ";
    }
    return ;
}

void bettersol(int a[],int b)
{
	for (int i = 0; i < b; ++i)
	{
		a[i]=a[i]-1;
	}
	for (int i = 0; i < b; ++i)
	{
		a[a[i]%b]=a[a[i]%b]+b;
	}
	for (int i = 0; i < b; ++i)
	{
		cout<<a[i]/b<<" ";
	}
}
void bettersol2(int a[],int b)
{
	int i=0;
	while(i<b)
	{
		if (a[i]<=0)
		{
			i++;
			continue;
		}
		int elementindex=a[i]-1;
		if (a[elementindex]>0)
		{
			a[i]=a[elementindex];
			a[elementindex]=-1;
		}
		else
		{
			a[elementindex]--;
			a[i]=0;
			i++;
		}
	}
	for (int i = 0; i < b; ++i)
	{
		cout<<a[i]<<" ";
	}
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
	//func(a,b);
	//bettersol(a,b);
	bettersol2(a,b);
	return 0;
}