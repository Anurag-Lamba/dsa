#include<bits/stdc++.h>
using namespace std;

void countfreq(int a[],int n)
{
	unordered_map<int,int>h;
	for (int i=0;i<n;i++)
	{
		h[a[i]]++;
	}
	for (auto e:h)
	{
		cout<<e.first<<" "<<e.second<<endl;
	}
	return ;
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
	countfreq(c,n);
	return 0;
}