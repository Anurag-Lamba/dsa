#include<bits/stdc++.h>
using namespace std;

int func(int a[],int b)
{
	int low=0;
	int high=b-1;
	while(low<=high)
	{
		int mid=(low+high)/2;
		if (((mid==0)|| (a[mid-1]<=a[mid])) && ((mid==b-1) || (a[mid+1]<=a[mid])))
		{
			return mid;
		}
		else if ((a[mid-1]>=a[mid]) &&(a[mid]<a[mid+1]))
		{
			high=mid-1;
		}
		else
		{
			low=mid+1;
		}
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
	cout<<func(b,a);
	return 0;
}