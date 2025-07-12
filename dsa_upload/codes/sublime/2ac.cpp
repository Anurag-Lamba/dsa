//PREFIX SUM TECHNIQUE-2

#include<bits/stdc++.h>
using namespace std;

int func(int start[],int end[],int a)
{
	int arr[1000];
	for (int i = 0; i < 1000; ++i)
	{
		arr[i]=0;
	}
	for (int i = 0; i < a; ++i)
	{
		arr[start[i]]++;
		arr[end[i]+1]--;
	}
	int max=arr[0];
	int res=0;
	for (int i = 1; i < 1000; ++i)
	{
		arr[i]+=arr[i-1];
		if (max<arr[i])
		{
			max=arr[i];
			res=i;
		}
	}
	return res;
}

void checkby3(int prefixsum[],int a)
{
	if (((prefixsum[a-1]%3)!=0) || (a<2))
	{
		cout<<"NO";
		return;
	}
	int d=prefixsum[a-1];
	d=d/3;
	int res0=0;
	int res1=0;
	int end1;
	for (int i = 0; i < a-2; ++i)
	{
		if (prefixsum[i]==d)
		{
			res0=1;
			end1=i;
			break;
		}
	}
	for (int i = end1; i < a-1; ++i)
	{
		if (prefixsum[i]==2*d)
		{
			res1=1;
			break;
		}
	}
	if ((res0==1) && (res1==1))
	{
		cout<<"YES";
	}
	else
	{
		cout<<"NO";
	}
	return ;

}

int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
	int l[a],r[a];
	// for (int i = 0; i < a; ++i)
	// {
	// 	cin>>l[i];
	// }
	// for (int i = 0; i < a; ++i)
	// {
	// 	cin>>r[i];
	// }
	// int sum=0;
 //    cout<<func(l,r,a);

    // MORE PROBLEM 

    int b[a];
	int prefixsum[a];
	for (int i = 0; i < a; ++i)
	{
		cin>>b[i];
	}
	int sum=0;
	for (int i = 0; i < a; ++i)
	{
		sum+=b[i];
		prefixsum[i]=sum;
	}

   checkby3(prefixsum,a);
    
    
	return 0;
}