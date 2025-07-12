#include<bits/stdc++.h>
using namespace std;


int maxprofit(int a[],int start,int end)
{
	if (end<=start)
	{
		return 0;
	}
	int profit=0;
	for (int i = start; i < end; ++i)
	{
		for (int j = i+1; j<=end; ++j)
		{
			if (a[j]>a[i])
		    {
			   int currprofit=a[j]-a[i]+maxprofit(a,start,i-1)+maxprofit(a,j+1,end);
			   profit=max(profit,currprofit);
		    }
		}
	}
	return profit;
}

int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
	int b[a];
	for (int i = 0; i < a; ++i)
	{
		cin>>b[i];
	}
    cout<<maxprofit(b,0,a-1);
    
    
	return 0;
}