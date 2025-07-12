#include<bits/stdc++.h>
using namespace std;

void largestk(int arr[],int n,int x,int k)
{
    priority_queue<pair<int,int>>pq;
	for (int i = 0; i <k; ++i)
	{
		pq.push({abs(arr[i]-x),i});
	}
	for (int i = k; i < n; ++i)
	{
		int diff=abs(arr[i]-x);
		if (pq.top().first>=diff)
		{
			pq.pop();
			pq.push({diff,i});
		}
	}
	while(pq.empty()==false)
	{
		cout<<arr[pq.top().second]<<" ";
        pq.pop();
	}
	return ;
}

int main(int argc, char const *argv[])
{
	int arr[]={30,40,32,33,36,37};
	int x,k;
	cin>>x>>k;
	largestk(arr,6,x,k);
	return 0;
}