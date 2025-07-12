#include<bits/stdc++.h>
using namespace std;

int func2(int a)///sieve of  ERATORTHENES///BETTER SOL
{
    int count=0;
    for (int i = 0; i <=a; ++i)
    {
    	
    	if ((i==2)||(i==3)||(i==5))
    	{
    		count++;
    	}
    	else if ((i==1)||(i%2==0)||(i%3==0)||(i%5==0))
    	{
    		continue;
    	}
    	else
    	{
    		count++;
    	}
    }
    return count;
}


int func1(int a)
{
	if ((a<=3))
	{
		return 0;
	}
	else
	{
		int d=sqrt(a);
		int e=func2(d);
		return e;
	}
}

int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
	cout<<func1(a);
	return 0;
}