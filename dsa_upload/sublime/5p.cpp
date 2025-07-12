#include<bits/stdc++.h>
using namespace std;


int func(int a[],int b)
{
	int k=0;
	for (int i = 0; i < b-1; ++i)
	{
		for (int j = i+1; j < b; ++j)
		{
			int c=a[j]-a[i];
			if (c>k)
			{
				k=c;
			}
		}
	}
	return k;
}

int bettersol(int a[],int b)
{
    int res=a[1]-a[0];
    int minval=a[0];
    for (int i = 0; i < b; ++i)
    {
    	res=max(res,a[i]-minval);
    	minval=min(minval,a[i]);
    }
    return res;
}
int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
	int b[a];
	for (int i = 1; i < a; ++i)
	{
		cin>>b[i];
	}
    //cout<<func(b,a);
    cout<<bettersol(b,a);
    
	return 0;
}