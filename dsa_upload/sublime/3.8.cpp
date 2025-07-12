#include<bits/stdc++.h>
using namespace std;


int func1(int a)
{
	int b=0;
	int i=0;
	int z=a;
	//while(z>0)
	//{
       int x=(a>>i)^((a>>(i+1)));
       //x=x<<i;
       //b=b|x;
       // i++;
       // z=z>>1;
	//}
	return x;
}

int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
	cout<<func1(a);
	return 0;
}