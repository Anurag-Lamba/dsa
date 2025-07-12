#include<bits/stdc++.h>
using namespace std;

void subarray(int a[],int n,int k)
{
	unordered_map<int,int>m;
	for (int i = 0; i < k; ++i)
	{
		m[a[i]]++;
	}
	cout<<m.size()<<" ";
	for (int i = k; i <n; i++)
	{
        m[a[i-k]]--;
        if (m[a[i-k]]==0)
        {
        	m.erase(a[i-k]);
        }
        m[a[i]]++;
		cout<<m.size()<<" ";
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