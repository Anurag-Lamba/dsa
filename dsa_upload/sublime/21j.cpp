#include<bits/stdc++.h>
using namespace std;

int LIS(int v[],int n)
{
	int lis[n];
    lis[0]=1;
	int res=lis[0];
	for (int i = 1; i < n; ++i)
	{
		int j=i-1;
		lis[i]=1;
		while(j>=0)
		{
			if (v[i]>v[j])
			{
				lis[i]=max(lis[i],lis[j]+1);
			}
			j--;
		}
		//cout<<lis[i]<<" ";
		res=max(res,lis[i]);
	}
	return res;
}

int main(int argc, char const *argv[])
{
	int n;
	cin>>n;
	int v[n];
	for (int i = 0; i < n; ++i)
	{
		cin>>v[i];
	}
	cout<<LIS(v,n)<<endl;
	return 0;
}