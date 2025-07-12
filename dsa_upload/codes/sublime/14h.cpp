#include<bits/stdc++.h>
using namespace std;

struct check
{
	int petrol;
	int dist;
};

int result(check arr[],int n)
{
	deque<int>dq;
	int extrapetrol=0;
	int i=0;
	int start=0;
	while((dq.size()!=n) && (start<n)) 
	{
		extrapetrol+=arr[i].petrol-arr[i].dist;
		dq.push_back(i);
        while(extrapetrol<0)
        {
            extrapetrol=extrapetrol+arr[dq.front()].dist-arr[dq.front()].petrol;
            dq.pop_front();
            start++;
		}
        i=(i+1)%n;
	}
	if (start==n)
	{
		return -1;
	}
	return start+1;
}

int main(int argc, char const *argv[])
{
	int n;
	cin>>n;
	check arr[n];
	for (int i = 0; i < n; ++i)
	{
		cin>>arr[i].petrol>>arr[i].dist;
	}
	cout<<result(arr,n);
	return 0;
}