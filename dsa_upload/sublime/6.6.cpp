#include<bits/stdc++.h>
using namespace std;

int func(int a[],int b,int c)
{
	int low=0;
	int high=b-1;
	int res=-1;
	while(low<=high)
	{
		int mid=(low+high)/2;
		if (a[mid]==c)
		{
		    res=mid;
		    high=mid-1;
		}
		else if (a[mid]<c)
		{
			low=mid+1;
		}
		else
		{
			high=mid-1;
		}
	}
	return res;
}

int main(int argc, char const *argv[])
{
	int a,c;
	cin>>a>>c;
	int b[a];
	for (int i = 0; i < a; ++i)
	{
		cin>>b[i];
	}
	cout<<func(b,a,c);
	return 0;
}