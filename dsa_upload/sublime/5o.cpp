#include<bits/stdc++.h>
using namespace std;


void func(int a[],int b)
{
	for (int i = 0; i<b; ++i)
	{
		int k=1;
		for (int j = i+1; j <b; ++j)
		{
			if (a[i]<=a[j])
			{
				k=0;
				break;
			}
		}
		if (k==1)
		{
			cout<<a[i]<<" ";
		}
	}
	return ;
}

void bettersol(int a[],int b)//type in reverse order
{
	int currlead=a[b-1];
	cout<<currlead<<" ";
	for (int i = b-2; i>=0 ;  i--)
	{
		if (a[i]>currlead)
		{
			currlead=a[i];
			cout<<currlead<<" ";
		}
	}
	return ;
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
    //func(b,a);
    bettersol(b,a);
	return 0;
}