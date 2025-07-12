#include<bits/stdc++.h>
using namespace std;

void mergesort(int a[],int b,int c[],int d)
{
	int x,y;
	x=0;
	y=0;
	int i=0;
	int store[b+d];
	while((x<b) && (y<d))
	{
		if (a[x]<=c[y])
		{
			store[i]=a[x];
			i++;
			x++;
		}
		else
		{
             store[i]=c[y];
			 i++;
             y++;
		}
	}
	while(x<b)
	{
		store[i]=a[x];
		i++;
		x++;
	}
	while(y<d)
	{
		store[i]=c[y];
		i++;
		y++;
	}
	for (int i = 0; i < b+d; ++i)
	{
		if (i<b)
		{
			a[i]=store[i];
		}
		else
		{
			c[i-b]=store[i];
		}
	}
	return;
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
    int d;
	cin>>d;
    int c[d];
    for (int i = 0; i < d; ++i)
    {
    	cin>>c[i];
    }
    int f;
	cin>>f;
    int e[f];
    for (int i = 0; i < f; ++i)
    {
    	cin>>e[i];
    }
    mergesort(a,b,c,d);
    mergesort(c,d,e,f);
    mergesort(a,b,c,d);
    for (int i = 0; i < b; ++i)
    {
    	cout<<a[i]<<" ";
    }
    for (int i = 0; i < d; ++i)
    {
    	cout<<c[i]<<" ";
    }
    for (int i = 0; i < f; ++i)
    {
    	cout<<e[i]<<" ";
    }

    return 0;
}