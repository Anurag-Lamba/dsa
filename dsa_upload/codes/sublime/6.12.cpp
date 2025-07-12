#include<bits/stdc++.h>
using namespace std;

int func(int a[],int b)
{
	int low=0;
	int high=b-1;
	int res=0;
	while(low<high)
	{
		int check=(high-low-1)*(min(a[low],a[high]));
		res=max(res,check);
		if (a[low]<a[high])
		{
			low++;
		}
		else if(a[low]>a[high])
		{
			high--;
		}
		else
		{
			low++;
			high--;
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
	cout<<func(b,a);
	return 0;
}