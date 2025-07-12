#include<bits/stdc++.h>
using namespace std;


void settoone(int a[],int b)
{
    int c,d;
		c=0;
		d=0;
		for (int i = 0; i < b; ++i)
		{
			if ((i==b-1) && (a[i]==0))
			{
				if (d<=c)
				{
					d=c;
				}
				cout<<"from "<<c<<" to "<<d<<endl;
			}
			if (a[i]==0)
			{
				d=i;
			}
			if ((a[i]==1))
			{
				c=i+1;
			}
			if ((a[i]==0) && (a[i+1]==1))
			{
				cout<<"from "<<c<<" to "<<d<<endl;
				c=i+1;
				d=i+1;
			}
			
		}
		return;
}

void settozero(int a[],int b)
{
	int c,d;
		c=0;
		d=0;
		for (int i = 0; i < b; ++i)
		{
			if ((i==b-1) && (a[i]==1))
			{
				if (d<=c)
				{
					d=c;
				}
				cout<<"from "<<c<<" to "<<d<<endl;
			}
			if (a[i]==1)
			{
				d=i;
			}
			if ((a[i]==0))
			{
				c=i+1;
			}
			if ((a[i]==1) && (a[i+1]==0))
			{
				cout<<"from "<<c<<" to "<<d<<endl;
				c=i+1;
				d=i+1;
			}
			
		}
		return;
}


void func(int a[],int b)///MY SOL,WORK WELL
{
	int sum=0;
	for (int i = 0; i < b; ++i)
	{
		sum+=a[i];
	}
	sum=2*sum;
	if ((sum==(2*b)) || (sum==0))
	{
		cout<<"no change"<<endl;
		return;
	}
	if (a[0]!=a[b-1])
	{
		settoone(a,b);
		cout<<endl;
		settozero(a,b); 
		return;
	}
	if((a[0]%2)==1)
	{
		settoone(a,b);
	}
    if((a[0]%2)==0)
	{
		settozero(a,b);
	}
	

	return;
}

void wellwrittencode(int a[],int b)
{
	for (int i = 0; i < b; ++i)
	{
		if (a[i]!=a[i-1])
		{
			if (a[i]!=a[0])
			{
				cout<<"from "<<i<<" to ";
			}
			else
			{
				cout<<(i-1)<<endl;
			}
		}
	}
	if (a[b-1]!=a[0])
	{
		cout<<b-1<<endl;
	}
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
    func(b,a);
    cout<<endl;
    wellwrittencode(b,a);
    
    
	return 0;
}