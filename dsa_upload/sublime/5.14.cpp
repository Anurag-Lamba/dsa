#include<bits/stdc++.h>
using namespace std;

void func(int a[],int b)
{
    int lead[b];
    lead[0]=a[b-1];
    int j=0;
    for (int i = b-2; i>=0;i--)
    {
    	if (a[i]>=lead[j])
    	{
    		j++;
    		lead[j]=a[i];
    	}
    }
    for (int i = j; i>=0; i--)
    {
    	cout<<lead[i]<<" ";
    }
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