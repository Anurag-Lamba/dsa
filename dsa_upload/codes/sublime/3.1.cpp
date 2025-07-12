#include<bits/stdc++.h>
using namespace std;

int func1(int a)
{
	int count=0;
	if (a==0)
	{
		/* code */
		return count;
	}
	while(a>0)
	{
		if (((a>>count)&1)!=0)
		{
			return count+1;
		}
		count++;
		
	}
}

int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
	cout<<func1(a);
	return 0;
}