#include<bits/stdc++.h>
using namespace std;

struct myhash
{
	int *a;
	int cap,size;
	myhash(int c)
	{
		cap =c;
		size=0;
		a=new int[c];
		for (int i = 0; i < cap; ++i)
		{
			a[i]=-1;
		}
	}
	int hash(int key)
	{
		return key%cap;
	}
	bool insert(int key)
	{
		if (size==cap)
		{
			return false;
		}
		int i=hash(key);
		while((a[i]!=-1)&&(a[i]!=-2)&&(a[i]!=key))
		{
			i=(i+1)%cap;
		}
		if (a[i]==cap)
		{
			return false;
		}
		else
		{
			a[i]=key;
			size++;
			return true;
		}
	}
	bool remove(int key)
	{
		int h=hash(key);
		int i=h;
		while(a[i]!=-1)
		{
			if (a[i]==key)
			{
				a[i]==-2;
				return true;
			}
			i=(i+1)%cap;
			if (i==h)
			{
				return false;
			}
		}
		return false;
	}
	bool search(int key)
	{
		int h=hash(key);
		int i=h;
		while(a[i]!=-1)
		{
			if (a[i]==key)
			{
				return true;
			}
			i=(i*i)%cap;
			if (i==h)
			{
				return false;
			}
		}
		return false;
	}
	void display()
	{
		for (int i = 0; i < cap; ++i)
		{
			cout<<a[i]<<" ";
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