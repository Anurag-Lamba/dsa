#include<iostream>
using namespace std;


int func1(int a)//better soln
{
	int count=0;
	for (int i = 5; i <a+1; i=i+5)
	{
		int c=i;
		while(c%5==0)
		{
				count++;
				c=c/5;	
		}
	}
	return count;
}


int func2(int n)//not effective,for higher value>overflow
{
	int res=1;
	for (int i = 1; i <=n; ++i)
	{
		res=res*i;
	}
	int count=0;
	while(res%10==0)
	{
        count++;
        res=res/10;
	}
	return count;
}

int func3(int a)///BEST SOLN
{
	int count=0;
	for (int i = 5; i <=a; i=i*5)
	{
		count=count+(a/i);
	}
	return count;
}


int main(int argc, char const *argv[])
{
	int n;
	cin>>n;
	cout<<func1(n)<<endl;
	//cout<<func2(n)<<endl;
	cout<<func3(n)<<endl;
	
	return 0;
}