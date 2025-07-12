#include<bits/stdc++.h>
using namespace std;

void subarray(int a[],int n,int k)
{
	unordered_map<int,int>m;
	for (int i = 0; i < n; ++i)
	{
		if (m.find(a[i])!=m.end())
		{
			m[a[i]]++;
		}
		else if (m.size()<k)
		{
			m.insert({a[i],1});
		}
		else
		{
			for (auto e:m)
	        {
                 e.second--;
	
	         }
		}
		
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