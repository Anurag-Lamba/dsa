#include<bits/stdc++.h>
using namespace std;

void largestk(int arr[],int n,int k)
{
    priority_queue<int,vector<int>,greater<int>>pq;//crete min heap
	for (int i = 0; i <k; ++i)
	{
		pq.push(arr[i]);
	}
	for (int i = k; i < n; ++i)
	{
		if (pq.top()<arr[i])
		{
			pq.pop();
			pq.push(arr[i]);
		}
	}
	while(pq.empty()==false)
	{
		cout<<pq.top()<<" ";
        pq.pop();
	}
	return ;
}

int main(int argc, char const *argv[])
{
	int arr[]={5,15,10,20,8,25,18};
	int k;
	cin>>k;
	largestk(arr,7,k);
	return 0;
}