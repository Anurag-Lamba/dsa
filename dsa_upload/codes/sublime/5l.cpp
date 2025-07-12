#include<bits/stdc++.h>
using namespace std;


int func(int a[],int b)
{
	int k=0;
	for (int i = 0; i<b; ++i)
	{
		if (a[i]!=0)
		{
			a[k]=a[i];
			k++;
		}
	}
	for (int i = k; i <b; ++i)
	{
		a[i]=0;
	}
	return k;
}

int bettersol(int a[],int b)
{
	int count=0;
	for (int i = 0; i < b; ++i)
	{
		if (a[i]!=0)
		{
			swap(a[i],a[count]);
			count++;
		}
	}
	return count;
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
    //cout<<func(b,a)<<endl;
    cout<<bettersol(b,a)<<endl;
    for (int i = 0; i <a; ++i)
	{
		cout<<b[i]<<" ";
	}
	return 0;
}