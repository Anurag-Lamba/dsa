#include<bits/stdc++.h>
using namespace std;

void func(int a[],int n,int sum)
{
	unordered_set<int>s;
	for (int i=0;i<n;i++)
	{
		int rest=sum-a[i];
		if (s.find(rest)!=s.end())
		{
			cout<<"Yes";
			return;
		}
		s.insert(a[i]);
	}
	cout<<"NO";
	
	return ;
}


int main(int argc, char const *argv[])
{
	int n,sum;
	cin>>n>>sum;
	int c[n];
	for (int i = 0; i < n; ++i)
	{
		cin>>c[i];
	}
	func(c,n,sum);
	return 0;
}