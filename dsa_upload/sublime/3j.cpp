#include<iostream>
using namespace std;


void bettersol(int a[],int b)
	{
		int res=0;
		int res1=0;
		int res2=0;
		for (int i = 0; i <b; ++i)
		{
			/* code */
			res=res^a[i];
				
		}
		int rightmost=res&(~(res-1));
		for (int i = 0; i < b; ++i)
		{
			/* code */
			if ((a[i]&rightmost)!=0)
			{
                  res1=res1^a[i];
			}
			else
			{
				/* code */
				res2=res2^a[i];
			}
		}

		cout<<res1<<" "<<res2;
		
		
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
	
	//cout<<bettersol(a,n)<<endl;
	bettersol(a,n);


	return 0;
}