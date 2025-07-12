#include<bits/stdc++.h>
using namespace std;


void func(int a[],int b)
{
	int k=1;
	if (b==1)
	{
		cout<<a[0]<<" "<<k<<endl;
		return;
	}
	if (b==0)
	{
	    cout<<"no array"<<endl;
	    return ;
	}
	for (int i = 1; i <b; ++i)
	{

		if (a[i]==a[i-1])
		{
			k++;
		}
		else
		{
			cout<<a[i-1]<<" "<<k<<endl;
			k=1;
		}
		if (i==b-1)
		{
			cout<<a[i]<<" "<<k<<endl;
		}
	}
	return;
}

int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
	int b[a];
	for (int i = 0; i < a; ++i)
	{
		cin>>b[i];
	}
    func(b,a);
    
	return 0;
}