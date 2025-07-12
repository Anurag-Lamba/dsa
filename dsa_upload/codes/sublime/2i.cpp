#include<iostream>
using namespace std;

int checkprime(int a)
{
	int count=1;
	if(a==1)
	{
        count=1;
	}
	else if((a==2) || (a==3))
	{
        count=0;
	}
	else
	{
		if (((a+1)%6==0) ||  ((a-1)%6==0))
		{
			count=0;
		}
		else
		{
			count=1;
		}
	}
    return count;
}

void func1(int z)////MY SOLN
{
	int a=z;
	for (int i = 2; i*i <=z; ++i)
	{
		if (checkprime(i)==0)
		{
			while(a%i==0)
			{
                cout<<i<<" ";
                a=a/i;
			}
		}
		else
		{
			continue;
		}
	}
	if (a>1)
	{
		cout<<a;
	}
}

int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
	func1(a);
	return 0;
}