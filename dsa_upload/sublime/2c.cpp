#include<iostream>
using namespace std;

void func1(int n)///my sol
{
	int a[15];
	int count=0;
	for (int i = 0; n!=0; ++i)
	{
		a[i]=n%10;
		n=n/10;
		count++;
	}
	int r=0;
	for (int i = 0; i <count; ++i)
	{
		if(a[i]==a[count-i-1])
		{
			continue;
		}
		else
		{
			r=1;
			break;
		}
	}
    if(r==0)
    {
    	cout<<"yes";
    }
    else
    {
    	cout<<"no";
    }

}


void func2(int n)//better soln
{
	int a=0;
	int b=n;
	while(n!=0)
	{
		a=(a*10)+(n%10);
		n=n/10;
		
	}
	if(a==b)
    {
    	cout<<"yes";
    }
    else
    {
    	cout<<"no";
    }
}


int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
	func2(a);
	return 0;
}