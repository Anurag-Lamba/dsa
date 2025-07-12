#include<bits/stdc++.h>
using namespace std;

void reverse(int a[],int b,int start,int end)
{
	for (int i = 0; i < (end+1-start)/2; ++i)
	{
		swap(a[i+start],a[end-i]);
	}
}

void func(int a[],int b,int c)
{
     reverse(a,b,0,c-1);
     reverse(a,b,c,b-1);
     reverse(a,b,0,b-1);
	
    return ;
}

int main(int argc, char const *argv[])
{
	int b,c;
	cin>>b>>c;
	int a[b];
	for (int i = 0; i < b; ++i)
	{
		cin>>a[i];
	}
	func(a,b,c);
	for (int i = 0; i < b; ++i)
	{
		cout<<a[i]<<" ";
	}
	return 0;
}