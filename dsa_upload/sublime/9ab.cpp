#include<bits/stdc++.h>
using namespace std;

void subarray(int a[],int n,int k)
{
	unordered_map<int,int>m;
	for (int i = 0; i < n; ++i)
	{
		m[a[i]]++;
	}
	for (auto e:m)
	{
        if (e.second>(n/k))
        {
        	cout<<e.first<<" ";
        }
	
	}
	return ;
}


int main(int argc, char const *argv[])
{
	int n,k;
	cin>>n>>k;
	int c[n];
	for (int i = 0; i < n; ++i)
	{
		cin>>c[i];
	}
	subarray(c,n,k);
	return 0;
}