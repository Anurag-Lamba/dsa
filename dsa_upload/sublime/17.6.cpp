#include<bits/stdc++.h>
using namespace std;

void largestk(int arr[],int n,int k)
{
    priority_queue<int,vector<int>,greater<int>>pq;//crete min heap
	for (int i = 0; i <k; ++i)
	{
		pq.push(arr[i]);
		if (i<k-1)
		{
			cout<<"-1 ";
		}
		else
		{
			cout<<pq.top()<<" ";
		}
	}
	for (int i = k; i < n; ++i)
	{
		if (pq.top()<arr[i])
		{
			pq.pop();
			pq.push(arr[i]);
		}
		cout<<pq.top()<<" ";
	}
	return ;
}

int main(int argc, char const *argv[])
{
	int arr[]={1,2,3,4,5,6};
	int k;
	cin>>k;
	largestk(arr,6,k);
	return 0;
}