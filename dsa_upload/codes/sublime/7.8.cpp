#include<bits/stdc++.h>
using namespace std;

int possibletriangle(int a[],int b)
{
	int res=0;
	sort(a,a+b);
	for (int i = 0; i < b-2; ++i)
	{
		for (int j = i+1; j <b-1 ; ++j)
		{
			if (a[i]+a[j]>a[j+1])
			{
				res=res+(b-j-1);
			}
		}
	}
	return res;
}
int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
    int b[a];
    for (int i = 0; i < a; ++i)
    {
    	cin>>b[i];
    }
    cout<<possibletriangle(b,a); 
    return 0;
}