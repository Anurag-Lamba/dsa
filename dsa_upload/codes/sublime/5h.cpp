#include<bits/stdc++.h>
using namespace std;

int func(int a[],int b) //MY SOLN
{
	int res0=-1;
	int res1;
		res0=0;
		res1=1;
	
	for (int i = 0; i <b ; ++i)
	{
		if (a[i]>a[res1])
		{
			res0=res1;
			res1=i;
		}
		if ((a[i]>a[res0]) && (a[i]<a[res1]))
		{
			res0=i;
		}
		else
		{
			continue;
		}
	}
	if (a[res0]==a[res1])
	{
		return -1;
	}
	return res0;
}

int bettersol(int a[],int b)
{
	int res=-1;
	int largest=0;
	for (int i = 1; i <b; ++i)
	{
		if(a[i]>a[largest])
		{
			res=largest;
		    largest=i;
		}
		else if(a[i]!=a[largest])
		{
			if((res==-1)||(a[i]>0))
			{
				res=i;
			}
		}
		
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
    cout<<func(b,a)<<endl;
    cout<<bettersol(b,a);
	return 0;
}