#include<bits/stdc++.h>
using namespace std;

void posnegpair(int a[],int n)
{
	unordered_set<int>s(a,a+n);
	for (int i = 0; i < n; ++i)
	{
		int rest=0-a[i];
		if (s.find(rest)!=s.end())
		{
			cout<<rest<<" "<<a[i]<<endl;
			s.erase(rest);
			s.erase(a[i]);
		}
	}
	return;
}


int main(int argc, char const *argv[])
{
	int n;
	cin>>n;
	int c[n];
	for (int i = 0; i < n; ++i)
	{
		cin>>c[i];
	}
	posnegpair(c,n);
	return 0;
}