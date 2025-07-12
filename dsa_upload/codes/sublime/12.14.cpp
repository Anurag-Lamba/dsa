#include<bits/stdc++.h>
using namespace std;


int largestrec(int arr[],int n)
{
	stack<int>s;
	int curr=0,res=0;
	int tp=0;
	for (int i = 0; i < n; ++i)
	{
		while((s.empty()==false) && (arr[s.top()]>=arr[i]))
		{
			tp=s.top();
			s.pop();
			curr=arr[tp]*(s.empty()?i:(i-s.top()-1));
			res=max(res,curr);
		}
		s.push(i);
	}
	while(s.empty()==false)
	{
		tp=s.top();
		s.pop();
		curr=arr[tp]*(s.empty()?n:(n-s.top()-1));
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