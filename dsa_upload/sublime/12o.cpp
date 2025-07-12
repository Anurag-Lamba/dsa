#include<bits/stdc++.h>
using namespace std;

vector<int>prevsmaller(int arr[],int n)
{
	vector<int>v;
	stack<int>s;
	s.push(0);
	v.push_back(-1);
	for (int i = 1; i < n; ++i)
	{
		while((s.empty()==false) && (arr[s.top()]>=arr[i]))
		{
             s.pop();
		}
		int span=s.empty()?-1:s.top();
		v.push_back(span);
		s.push(i);
	}
	return v;
}

vector<int>nextsmaller(int arr[],int n)
{
	vector<int>v;
	stack<int>s;
	s.push(n-1);
	v.push_back(-1);
	
	for (int i = n-2; i>=0; i--)
	{
		while((s.empty()==false) && (arr[s.top()]>=arr[i]))
		{
             s.pop();
		}
		int nextsm=(s.empty())?(n):(s.top());
		v.push_back(nextsm);
		s.push(i);
	}
	reverse(v.begin(),v.end());
	return v;
}

int largestrec(int arr[],int n)
{
	vector<int>ps=prevsmaller(arr,n);
	vector<int>ns=nextsmaller(arr,n);
	int curr=0;int res=0;
	for (int i = 0; i < ps.size(); ++i)
	{
		curr=arr[i];
		curr+=(i-ps[i]-1)*arr[i];
		curr+=(ns[i]-i-1)*arr[i];
		res=max(res,curr);
	}
	return res;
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
	cout<<largestrec(a,n);
	return 0;
}