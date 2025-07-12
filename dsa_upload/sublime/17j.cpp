#include<bits/stdc++.h>
using namespace std;

int purchasek(int arr[],int n,int k)
{
    priority_queue<int,vector<int>,greater<int>>pq;//crete min heap
	for (int i = 0; i <n; ++i)
	{
		pq.push(arr[i]);
	}
	int count=0;
	while(k>0)
	{
		if (pq.top()>k)
		{
			break;
		}
        k=k-pq.top();
        pq.pop();
        count++;
	}
	return count;
}

int main(int argc, char const *argv[])
{
	int arr[]={1,12,5,111,200};
	int k;
	cin>>k;
	cout<<purchasek(arr,5,k);
	return 0;
}