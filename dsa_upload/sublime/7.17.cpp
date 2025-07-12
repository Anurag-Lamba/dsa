#include<bits/stdc++.h>
using namespace std;

int count(int x,int Y[],int b,int noOfY[])
{
	if (x==0)
	{
		return 0;
	}
	if (x==1)
	{
		return noOfY[0];
	}
	int* idx=upper_bound(Y,Y+b,x);
	int ans=(Y+b)-idx;
	ans+=(noOfY[0]+noOfY[1]);
	if (x==2)
	{
		ans-=noOfY[3]+noOfY[4];
	}
	if (x==3)
	{
		ans+=noOfY[2];
	}
	return ans;
}

int func(int X[],int Y[],int a,int b)
{
	int noOfY[5]={0};
	for (int i = 0; i < b; ++i)
	{
		if (Y[i]<5)
		{
			noOfY[Y[i]]++;
		}
	}
	sort(Y,Y+b);
	int totalpairs=0;
	for (int i = 0; i < a; ++i)
	{
		totalpairs+=count(X[i],Y,b,noOfY);
	}
	return totalpairs;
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
    int c;
	cin>>c;
    int d[c];
    for (int i = 0; i < c; ++i)
    {
    	cin>>d[i];
    }
    cout<<func(b,d,a,c);
    
	return 0;
}