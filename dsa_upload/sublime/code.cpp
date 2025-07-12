#include<bits/stdc++.h>
using namespace std;

void func(int d[],int n)
{
	bool flag=true;
	for (int i = 1; i < n; ++i)
	{
		if (d[i]==0)
		{
			d[i]=d[i-1];
			continue;
		}
		int x=d[i-1]+d[i];
		int y=d[i-1]-d[i];
		if ((x>0) &&(y<0))
		{
			d[i]=x;
		}
		else if ((x<0) &&(y>0))
		{
			d[i]=y;
		}
		else
		{
			flag=false;
			break;
		}
	}
	if (flag)
	{
		for (int i = 0; i < n; ++i)
		{
			cout<<d[i]<<" ";
		}
	}
	else
	{
        cout<<"-1";
	}
	return ;
}

int main(int argc, char const *argv[])
{
	int x;
	cin>>x;
	for (int i = 0; i < x; ++i)
	{
		int n;
		cin>>n;
		int d[n];
		for (int i = 0; i < n; ++i)
		{
			cin>>d[i];
		}
		func(d,n);
		cout<<"\n";
	 }
	
}