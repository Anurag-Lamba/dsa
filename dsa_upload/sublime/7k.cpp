#include<bits/stdc++.h>
using namespace std;

void mergesort(int a[],int b,int c[],int d,int final[],int f,int low)
{
	int x,y;
	x=0;
	y=0;
	int i=low;
	while((x<b) && (y<d))
	{
		if (a[x]<=c[y])
		{
			final[i]=a[x];
			i++;
			x++;
		}
		else
		{
             final[i]=c[y];
			 i++;
             y++;
		}
	}
	while(x<b)
	{
		final[i]=a[x];
		i++;
		x++;
	}
	while(y<d)
	{
		final[i]=c[y];
	    i++;
		y++;
	}
	return;
}

void func(int a[],int b,int low,int mid,int high)
{
	int x=mid-low+1;
	int y=high-mid;
	int left[x];
	int right[y];
	for (int i = 0; i < x; ++i)
	{
		left[i]=a[low+i];
	}
	for (int i = 0; i < y; ++i)
	{
		right[i]=a[i+x];
	}
	mergesort(left,x,right,y,a,b,low);
	return;
}	
int main(int argc, char const *argv[])
{
	int a,low,mid,high;
	cin>>a>>low>>mid>>high;
    int b[a];
    for (int i = 0; i < a; ++i)
    {
    	cin>>b[i];
    }
    func(b,a,low,mid,high);
    for (int i = 0; i < a; ++i)
    {
    	cout<<b[i]<<" ";
    }
	return 0;
}