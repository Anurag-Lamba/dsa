#include<iostream>
using namespace std;


int func1(int a[],int b)
{
	
	int res=(b)*(b+1);
	res=res/2;
	int sum=0;
	for (int i = 0; i < 7; ++i)
	{
		/* code */
		sum=sum+a[i];
	}
	return b+1-sum+res;
}

int bettersol(int a[],int b)
	{
		int res=0;
		int res1=0;
		for (int i = 0; i <b; ++i)
		{
			/* code */
			res=res^a[i]^(i+1);
			
		}
		res=res^(b+1);
		return res;
		
	}

int main(int argc, char const *argv[])
{
	int n;
	cin>>n;
	int a[n];
	for (int i = 0; i <n; ++i)
	{
		/* code */
		cin>>a[i];
	}
	cout<<func1(a,n)<<endl;
	cout<<bettersol(a,n)<<endl;
	//bettersol(a,n);


	return 0;
}