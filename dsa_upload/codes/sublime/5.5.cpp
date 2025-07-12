#include<bits/stdc++.h>
using namespace std;

void func(int a[],int b)
{
	int large=a[0];
	int seclarge=a[1];
	for (int i = 0; i < b-1; ++i)
	{
		if ((a[i+1]>large))
		{
			seclarge=large;
			large=a[i+1];
		}
		if((a[i+1]<large)&&(a[i+1]>seclarge))
		{
		    seclarge=a[i+1];
		}
	}
	cout<<large<<"  "<<seclarge;
    return ;
}

int main(int argc, char const *argv[])
{
	int b;
	cin>>b;
	int a[b];
	for (int i = 0; i < b; ++i)
	{
		cin>>a[i];
	}

	func(a,b);
	return 0;
}