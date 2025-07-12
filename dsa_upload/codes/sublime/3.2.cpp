#include<bits/stdc++.h>
using namespace std;

int func1(int a,int b)
{
	if(a==b)
	{
		return -1;
	}

	int count=0;
	while(a>0)
	{
		if(((a>>count)&1)==0)
		{
			if(((b>>count)&1)==1)
			{
			return count+1;
		    }
		}
		if(((a>>count)&1)==1)
		{
			if(((b>>count)&1)==0)
			{
			return count+1;
		    }
		}
		
		count++;
	}
}

int main(int argc, char const *argv[])
{
	int a,b;
	cin>>a>>b;
	cout<<func1(a,b);
	return 0;
}