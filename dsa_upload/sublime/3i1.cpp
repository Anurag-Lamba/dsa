#include<iostream>
using namespace std;

void func1(int a[7])///NAIVE SOLN
{
	for (int i = 0; i <7; ++i)
	{
		/* code */
		int count=0;
		for (int j = 0; j <7; ++j)
		{
			/* code */
			if (a[i]==a[j])
			{
				/* code */
				count++;
			}
		}
		if (count%2!=0)
		{
			/* code */
			cout<<(a[i]);

		}
	}

	
}

int sol1(int a[7])
	{
		int res=0;
		for (int i = 0; i <7; ++i)
		{
			/* code */
			res=res^a[i];
		}
		return res;
	}

int main(int argc, char const *argv[])
{
	int a[7];
	for (int i = 0; i <7; ++i)
	{
		/* code */
		cin>>a[i];
	}
	cout<<sol1(a);
	func1(a);


	return 0;
}