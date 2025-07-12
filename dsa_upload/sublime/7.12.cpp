#include<bits/stdc++.h>
using namespace std;

void threepartition(int a[],int n)
{
	int l=0;
	int h=n-1;
	int m=0;
	while(m<=h)
	{
		if (a[m]==0)
		{
			swap(a[m],a[l]);
			l++;
			m++;
		}
		else if (a[m]==1)
		{
			m++;
		}
		else
		{
           swap(a[m],a[h]);
           h--;
		}
	}
	return ;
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
   threepartition(b,a); 
   for (int i = 0; i < a; ++i)
    {
    	cout<<b[i]<<" ";
    }
    return 0;
}