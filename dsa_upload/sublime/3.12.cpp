#include<bits/stdc++.h>
using namespace std;

int func(int a[],int b)
{
	int count2=0;
	int count1=0;
	for (int i = 0; i <b-1; ++i)
	{
		/* code */
		for (int j = i+1; j < b; ++j)
		{
			/* code */
			count1=a[i]&a[j];

		if(count1>count2)
			{
				count2=count1;
				count1=0;	
			}
		}
	}
	return count2;
}

int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
	int b[a];
	for (int i = 0; i <a; ++i)
	{
		/* code */
		cin>>b[i];
	}
    cout<<func(b,a);
	return 0;
}