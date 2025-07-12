#include<bits/stdc++.h>
using namespace std;

struct myhash
{
	int bucket;
	list<int>*table;
	myhash(int b)
	{
		bucket =b;
		table=new list<int>[b];
	}
	void insert(int key)
	{
		int i=key%bucket;
		table[i].push_back(key);
	}
	void remove(int key)
	{
		int i=key%bucket;
		table[i].remove(key);
	}
	bool search(int key)
	{
		int i=key%bucket;
		for (auto x:table[i])
		{
			if (x==key)
			{
				return true;
			}
		}
		return false;
	}
	void display()
	{
		for (int i = 0; i < bucket; ++i)
		{
			cout<<i;
			for (auto x:table[i])
			{
				cout<<" -->"<<x;
			}
			cout<<endl;
		}
	}
};


int main(int argc, char const *argv[])
{
	int n,k;
	cin>>n>>k;
	int c[n];
	for (int i = 0; i < n; ++i)
	{
		cin>>c[i];
	}
	myhash h(k);
	for (int i = 0; i < n; ++i)
	{
	    h.insert(c[i]);
	}
	h.display();
	return 0;
}