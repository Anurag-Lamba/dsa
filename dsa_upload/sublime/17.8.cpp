#include<bits/stdc++.h>
using namespace std;

int maxcost(int arr[],int n)
{
    priority_queue<int,vector<int>,greater<int>>pq;
    for (int i = 0; i < n; ++i)
    {
    	pq.push(arr[i]);
    }
    int sum=0;
    while(pq.size()!=1)
    {
    	int x=pq.top();
    	pq.pop();
    	int y=pq.top();
    	pq.pop();
    	sum=sum+x+y;
    	pq.push(x+y);
    }
    return sum;
}

int main(int argc, char const *argv[])
{
	int arr[]={4,3,2,6};
    cout<<maxcost(arr,4);
	return 0;
}