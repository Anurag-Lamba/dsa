#include<bits/stdc++.h>
using namespace std;

int findmax(int a[],int b,int start,int end)
{
	int gap=end-start;
	int res[gap];
	res[0]=a[start];
	int sol=a[start];
	for (int i = 1; i <gap; ++i)
	{
		res[i]=max((res[i-1]+a[start+i]),a[start+i]);
		sol=max(res[i-1],res[i]);
	}
	return sol;
}

int MYSOL1(int a[],int b)//MY SOL WROK WELL,n^2
{
	int k=2*b-1;
	int f[k];
	for (int i = 0; i < k; ++i)
	{
		if (i<b)
		{
			f[i]=a[i];
		}
		else
		{
			f[i]=a[i-b];
		}
	}
	int sol=findmax(f,k,0,b);
	int res=findmax(f,k,0,b);
	for (int i = 1; i <b ; ++i)
	{
	     sol=findmax(f,k,i,b+i);
         res=max(res,sol);
	}
	return res;
}

int bettersol(int a[],int b)///SAME LOGIC AS MY SOL
{
	int res=a[0];
	int currmax;
	int currsum;
	for (int i = 0; i < b; ++i)
	{
		currmax=a[i];
		currsum=a[i];
		for (int j = 1; j <b; ++j)
		{
			int k=(i+j)%b;
			currsum+=a[k];
			currmax=max(currsum,currmax);
		}
		res=max(res,currmax);
	}
	
    return res;
}

int normalmaxsum(int a[],int b)
{
	int res[b];
	res[0]=a[0];
	int sol=a[0];
	for (int i = 1; i <b; ++i)
	{
		res[i]=max(res[i-1]+a[i],a[i]);
        sol=max(sol,res[i]);
	}
	return sol;
}

int normalminsum(int a[],int b)
{
	int res[b];
	res[0]=a[0];
	int sol=a[0];
	for (int i = 1; i <b; ++i)
	{
		res[i]=min(res[i-1]+a[i],a[i]);
        sol=min(sol,res[i]);
	}
	return sol;
}

int bestsol(int a[],int b)
{
	int normal=normalmaxsum(a,b);
	if (normal<0)
	{
		return normal;
	}
	int sum=0;
	for (int i = 0; i < b; ++i)
	{
        sum+=a[i];
        // int f=0;
        // a[i]=f-a[i];
	}
	int maxcircular=sum-normalminsum(a,b);
	return max(normal,maxcircular);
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
	cout<<MYSOL1(a,b)<<endl;
	// cout<<bettersol(a,b)<<endl;
	// cout<<bestsol(a,b)<<endl;
	return 0;
}