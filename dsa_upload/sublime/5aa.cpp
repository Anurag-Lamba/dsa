#include<bits/stdc++.h>
using namespace std;



int func(int a[],int b,int c)
{
	
	int curr=0;
	int sum=0;
	for (int i = 0; i < c; ++i)
	{
		sum+=a[i];
	}
	int res=sum;
	for (int i = 1; i <=b-c; ++i)
	{
		sum=sum+a[i+c-1]-a[i-1];
		res=max(res,sum);
	}
	
	return res;
}

bool func2(int a[],int b,int sum)
{
	int currsum=a[0];
	int s=0;
	for (int i = 1; i < b; ++i)
	{
		while((currsum>sum) && s<i-1)
		{
			currsum=currsum-a[s];
			s++;
		}
		if (currsum==sum)
		{
			return true;
		}
		if (i<b)
		{
			currsum+=a[i];
		}
	}
	return(currsum==sum);
}
int main(int argc, char const *argv[])
{
	// int a,c;
	// cin>>a>>c;
	// int b[a];
	// for (int i = 0; i < a; ++i)
	// {
	// 	cin>>b[i];
	// }
    //cout<<func(b,a,c);


    //PROBLEM 2
    int a,c;
	cin>>a>>c;
	int b[a];
	for (int i = 0; i < a; ++i)
	{
		cin>>b[i];
	}
    int sum;
    cin>>sum;
    cout<<func2(b,a,sum);
    
    
	return 0;
}