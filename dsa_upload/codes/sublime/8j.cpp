#include<bits/stdc++.h>
using namespace std;

const int m=4,n=4;



void search(int a[m][n],int k)
{
	int hori=n-1;
	int verti=0;
	while((hori>=0)&&(verti<m))
	{
		if (a[verti][hori]==k)
		{
			cout<<verti<<" "<<hori;
			return;
		}
		else if (a[verti][hori]>k)
		{
			hori--;
		}
		else
		{
			verti++;
		}
	}
	return;
}

int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
	int c[m][n];
	for (int i = 0; i < m; ++i)
	{
		for (int j = 0; j < n; ++j)
		{
			cin>>c[i][j];
		}
	}
	search(c,a);
	
	return 0;
}