#include<bits/stdc++.h>
using namespace std;

///func1 work well but extra parameter as index

int func1(vector<int>value,vector<int>weight,int index,int w,int n)
{
	if (w==0)
	{
		return 0;
	}
	if (index==n)
	{
		return 0;
	}
	if (w<0)
	{
		return INT_MIN;
	}
	int res=INT_MIN;
	for (int i = index; i < n; ++i)
	{
		if (weight[i]<=w)
		{
			int sub_res=func1(value,weight,i+1,w-weight[i],n);
		    if (sub_res!=INT_MIN)
		    {
			    res=max(res,sub_res+value[i]);
		    }
		}
		
	}
	return res;
}

//func2 has less parameter as compared to func1

int func2(vector<int>value,vector<int>weight,int w,int n)
{
	if ((n<0) || (w==0))
	{
		return 0;
	}
	if (weight[n-1]>w)
	{
		return func2(value,weight,w,n-1);
	}
	else
	{
		return max(func2(value,weight,w,n-1),value[n-1]+func2(value,weight,w-weight[n-1],n-1));
	}
}

int main(int argc, char const *argv[])
{
	int n,w;
	cin>>n>>w;
	vector<int>value(n);
	vector<int>weight(n);
	for (int i = 0; i < n; ++i)
	{
		cin>>value[i];
	}
	for (int i = 0; i < n; ++i)
	{
		cin>>weight[i];
	}
	 cout<<func1(value,weight,0,w,n)<<endl;
	cout<<func2(value,weight,w,n)<<endl;
	return 0;
}