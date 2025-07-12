#include<bits/stdc++.h>
using namespace std;

void func(int a[],int n)
{
    queue<int>q;
	for (int i = 0; i < n;)
	{
		if (a[i]==1)
		{
			q.push(a[i+1]);
			i=i+2;
		}
		if (a[i]==2)
		{
			if (q.empty())
			{
				cout<<"-1 ";
			}
			else
			{
				cout<<q.front()<<" ";
				q.pop();
			}
			i++;
		}
	}
	return ;
}

int main(int argc, char const *argv[])
{
	int n;
	cin>>n;
	int queries[n];
	for (int i = 0; i < n; ++i)
	{
		cin>>queries[i];
	}
	func(queries,n);
	return 0;
}