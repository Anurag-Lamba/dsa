#include<bits/stdc++.h>
using namespace std;


void func(int a[],int b,int c)
{
	int k[c];
	for (int i = 0; i < c; ++i)
	{
		k[i]=a[i];
	}
	for (int i = c; i<b; ++i)
	{
		a[i-c]=a[i];
	}
	for (int i = 0; i < c; ++i)
	{
		a[b-c+i]=k[i];
	}
	return ;
}

void reverse(int a[],int low,int high)
{
	while(low<high)
	{
		swap(a[low],a[high]);
		low++;
		high--;
	}
	return;
}

void bettersol(int a[],int b,int c)
{
	reverse(a,0,c-1);
	reverse(a,c,b-1);
	reverse(a,0,b-1);
	return;
}


int main(int argc, char const *argv[])
{
	int a,c;
	cin>>a>>c;
	int b[a];
	for (int i = 0; i < a; ++i)
	{
		cin>>b[i];
	}
    //func(b,a,c);
    bettersol(b,a,c);
    
    for (int i = 0; i <a; ++i)
	{
		cout<<b[i]<<" ";
	}
	return 0;
}