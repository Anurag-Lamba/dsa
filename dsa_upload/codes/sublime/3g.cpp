#include<bits/stdc++.h>
using namespace std;

int check(int a,int b)
{
	int x=1;
	b=b-1;
	a=(a>>b);
	if (a&x!=0)
	{
		/* code */
		return 1;
	}
	else
	{
		return 0;
	}
}


int func1(int x)
{
    int count=0;
	for (int i = 1; i<=32;i++)
	{
		if (check(x,i)==1)
		{
			count++;
			//cout<<"a"<<endl;
		}
		else
		{
			continue;
		}
	}
	return count;
}


int func2(int a)
{
	int count=0;
	while(a>0)
	{
		count =count+(a&1);
		a=a>>1;
	}
	return count;
}


int BRIAN_KERNINGAM_ALGO(int n)
{
	int res=0;
	while(n>0)
	{
		n=n&(n-1);
		res++;
	}
	return res;
}


//LOOKUP TABLE METHOD FOR 32 BIT NUMBER

int table[256];
void initialize()
{
	table[0]=0;
	for (int i = 1; i < 256; ++i)
	{
		/* code */
		table[i]=(i&1)+ table[(i/2)];
	}
}
int count(int n)
{
	int res=table[n&(0xFF)];
	n=(n>>8);
	res=res+table[n&0xff];
	n=(n>>8);
	res=res+table[n&0xff];
	n=(n>>8);
	res=res+table[n&0xff];
	return res;

}

int main(int argc, char const *argv[])
{
	int n;
	cin>>n;
	cout<<func1(n)<<endl;
	cout<<func2(n)<<endl;
	cout<<BRIAN_KERNINGAM_ALGO(n)<<endl;
	initialize();
	cout<<count(n)<<endl;
	return 0;
}