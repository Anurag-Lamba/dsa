#include<bits/stdc++.h>
using namespace std;

void subarr(int a[],int n,int k)
{
	deque<int>dq;
	for (int i = 0; i < k; ++i)
	{
		while((!dq.empty()) && (a[i]>=a[dq.back()]))
		{
			dq.pop_back();
		}
		dq.push_back(i);
	}
	cout<<a[dq.front()]<<" ";
	for (int i = k; i < n; ++i)
	{
		if (dq.size()!=3)
		{
			if (a[i]>a[dq.front()])
			{
				dq.clear();
				dq.push_front(i);
			}
			else
			{
				dq.push_back(i);
			}
		}
		else
		{
			dq.pop_front();
			if (a[i]<a[dq.front()])
			{
				dq.push_back(i);
			}
			else
			{
				dq.clear();
				dq.push_front(i);
			}
		}
		cout<<a[dq.front()]<<" ";
	}
}

int main(int argc, char const *argv[])
{
	int n,k;
	cin>>n>>k;
    int a[n];
    for (int i = 0; i < n; ++i)
    {
    	cin>>a[i];
    }
    subarr(a,n,k);
	return 0;
}