#include<bits/stdc++.h>
using namespace std;

 int func1(int a)
{
	int count1=0;
	int count2=0;
	while(a>0)
	{
		if ((a&1)==1)
		{
			count1++;
			
		}
		else
		{
			if(count1>count2)
			{
				count2=count1;
				count1=0;
				
			}
		}
		a=a>>1;
	}
	if (count2!=0)
	{
		/* code */return count2;
	}
	else
	{
		return count1;
	}
}

int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
	cout<<func1(a);
	return 0;
}