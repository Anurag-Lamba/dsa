#include<bits/stdc++.h>
using namespace std;

void insertionsort(int a[],int b)
{
	for (int i = 1; i <b; ++i)
	{
		int key=a[i];
		int j=i-1;
		while((j>=0)&&(a[j]>key))
		{
			a[j+1]=a[j];
			j--;
		}
		a[j+1]=key;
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
    insertionsort(b,a);
    for (int i = 0; i < a; ++i)
    {
    	cout<<b[i]<<" ";
    }
	return 0;
}