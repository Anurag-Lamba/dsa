#include<bits/stdc++.h>
using namespace std;

void func(int a[],int b)
{
    int maxindex=b-1;
    int maxelement=a[b-1]+1;
    int minindex=0;
    for (int i = 0; i < b; ++i)
    {
    	if (i%2==0)
    	{
    		a[i]=a[i]+(a[maxindex]%maxelement)*maxelement;
    		maxindex--;
    	}
    	else
    	{
    		a[i]=a[i]+(a[minindex]%maxelement)*maxelement;
    		minindex++;
    	}
    }
    for (int i = 0; i < b; ++i)
    {
    	a[i]=a[i]/maxelement;
    }

    return ;
}

int main(int argc, char const *argv[])
{
	int b;
	//cin>>b;
	int a[b];
	for (int i = 0; i < b; ++i)
	{
		cin>>a[i];
	}
	func(a,b);
	// for (int i = 0; i < b; ++i)
	// {
	// 	cout<<a[i]<<" ";
	// }
	cout<<"43%6";
	return 0;
}