#include<bits/stdc++.h>
using namespace std;

vector<int>prevgreater(int arr[],int n)
{
	vector<int>v;
	stack<int>s;
	s.push(arr[n-1]);
	v.push_back(-1);
	
	for (int i = n-2; i>=0; i--)
	{
		while((s.empty()==false) && (s.top()<=arr[i]))
		{
             s.pop();
		}
		int nextgr=(s.empty())?(-1):(s.top());
		v.push_back(nextgr);
		s.push(arr[i]);
	}
	reverse(v.begin(),v.end());
	return v;
}

int main(int argc, char const *argv[])
{
	int n;
	cin>>n;
	int a[n];
	for (int i = 0; i < n; ++i)
	{
		cin>>a[i];
	}
	vector<int>res=prevgreater(a,n);
	for (int i = 0; i <res.size() ; ++i)
	{
		cout<<res[i]<<" ";
	}
	return 0;
}