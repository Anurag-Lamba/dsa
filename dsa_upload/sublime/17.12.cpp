#include<bits/stdc++.h>
using namespace std;

void median(int arr[],int n)
{
	priority_queue<int>s1;
	priority_queue<int,vector<int>,greater<int>>s2;
	s1.push(arr[0]);
	cout<<arr[0]<<endl;
	for (int i = 1; i < n; ++i)
	{
		int x=arr[i];
		if (s1.size()>s2.size())
		{
			if (s1.top()>x)
			{
				s2.push(s1.top());
				s1.pop();
				s1.push(x);
			}
			else
		    {
			    s2.push(x);
		    }
		    cout<<(s1.top()+s2.top())/2.0<<endl;
		}
		else
		{
			if (x<=s1.top())
			{
				s1.push(x);
			}
			else
			{
				s2.push(x);
				s1.push(s2.top());
				s2.pop();
			}
			cout<<s1.top()<<endl;
		}

	}
}

int main(int argc, char const *argv[])
{
	int n;
	cin>>n;
	int arr[n];
	for (int i = 0; i < n; ++i)
	{
		cin>>arr[i];
	}
	median(arr,n);
	return 0;
}