#include<bits/stdc++.h>
using namespace std;

int drop(int f,int e)
{
	if ((e==1))
	{
		return f;
	}
	if (f<=1)
	{
		return f;
	}
	int res=f;
	for (int i = 1; i <=f ; ++i)
	{
		res=min(res,1+max(drop(i-1,e-1),drop(f-i,e)));
	}
	return res;
}


int main(int argc, char const *argv[])
{
	int e,f;
	cin>>e>>f;
	cout<<drop(f,e)<<endl;
	return 0;
}