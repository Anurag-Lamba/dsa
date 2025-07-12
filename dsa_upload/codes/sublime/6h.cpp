#include<bits/stdc++.h>
using namespace std;

int root(int a)
{
	int i=1;
	while(i*i<=a)
	{
		i++;
	}
	return i-1;
}
int bettersol(int a)
{
	int low=1;
	int high=a;
	int ans=-1;
	while(low<=high)
	{
		int mid=(low+high)/2;
		if (mid*mid<a)
		{
			low=mid+1;
			ans=mid;
		}
		else if (mid*mid==a)
		{
			return mid;
		}
		else
		{
			high=mid-1;
		}
	}
    return ans;
}

int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
	//cout<<root(a)<<endl;
	cout<<bettersol(a);
	return 0;
}