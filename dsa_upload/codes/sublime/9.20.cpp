#include<bits/stdc++.h>
using namespace std;

bool comparator(pair<int,int>p1,pair<int,int>p2)
{
	if (p1.second==p2.second)
	{
		return p1.first<p2.first;
	}
	p1.second>p2.second;
}

void func(int a[],int n)
{
	unordered_map<int,int>m;
	for (int i = 0; i < n; ++i)
	{
		m[a[i]]++;
	}
	vector<pair<int,int>>l;
	for(auto x:m)
	{
		l.push_back(make_pair(x.first,x.second));

	}
	sort(l.begin(),l.end(),comparator);
	int arr[n];
	int i=0;
	for (auto x:l)
	{
		while(x.second--)
		{
            arr[i]=x.first;
            cout<<arr[i]<<" ";
            i++;

		}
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
	func(c,n);
	return 0;
}