#include<bits/stdc++.h>
using namespace std;

int func(int a)
{
	int count=0;
	int i=0;
	while(a>0)
	{
         if((a&1)==1)
         {
         	count++;
         }
         i++;
         a=a>>i;
	}
    if (count==1)
	{
		return 1;
	}
	else
	return 0;
}

int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
    cout<<func(a);
	return 0;
}