#include<bits/stdc++.h>
using namespace std;

int func(int a[],int b)
{
	int low=0;
	int high=b-1;
	while(low<high)
	{
		int mid=(low+high)/2;
		if (a[mid]==a[high])
		{
		   high--;
		}
		else if (a[mid]>a[high])
		{
		    low=mid+1;
		}
		else
		{
			high=mid;
		}
	}
	return a[high];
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