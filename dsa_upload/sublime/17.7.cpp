#include<bits/stdc++.h>
using namespace std;

struct mymap
{
	bool operator()(pair<int,int>&t1,pair<int,int>&t2)
	{
		if (t1.second==t2.second)
		{
			return t1.first<t2.first;
		}
		return t1.second<t2.second;
	}
};

int maxoccur(int arr[],int n,int k)
{
    unordered_map<int,int>mp;
    for (int i = 0; i < n; ++i)
    {
    	mp[arr[i]]++;
    }
    priority_queue<pair<int,int>,vector<pair<int,int>>,mymap>pq;
    for (auto i:mp)
    {
    	pq.push({i.first,i.second});
    }
    int sum=0;
    for (int i = 0; i < k; ++i)
    {
    	sum+=pq.top().second;
    	pq.pop();
    }
    return sum;
}

int main(int argc, char const *argv[])
{
	int arr[]={3,3,3,4,1,1,6,1};
	int k;
	cin>>k;
    cout<<maxoccur(arr,8,k);
	return 0;
}