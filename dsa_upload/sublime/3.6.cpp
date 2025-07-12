#include<bits/stdc++.h>
using namespace std;

void func1(int a)
{
	int x=0;
	while(a>0)
	{
		if((a&1)==1) 
		{
			if ((a>>1)&1==1)
			{
				/* code */
				x=1;
			break;
			}
		}
		a=a/2;
	}
    if (x==1)
    {
    	/* code */
    	cout<<"yes";
    }
    else
    {
    cout<<"no";
    }
}
int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
	func1(a);
	return 0;
}