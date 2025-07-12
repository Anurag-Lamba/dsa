#include<bits/stdc++.h>
using namespace std;

void intersection(int a[],int b,int c[],int d)
{
	int x,y;
	x=0;
	y=0;
	while((x<b) && (y<d))
	{
		if ((a[x-1]==a[x]) && (x>0))
		{
			x++;
			continue;
		}
		if ((c[y-1]==c[y]) && (y>0))
		{
			y++;
			continue;
		}
		if (a[x]==c[y])
		{
			cout<<a[x]<<" ";
			x++;
			y++;
		}
		else if (a[x]<c[y])
		{
			x++;
		}
		else
		{
             y++;
		}
	}
	return;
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
    int c;
	cin>>c;
    int d[c];
    for (int i = 0; i < c; ++i)
    {
    	cin>>d[i];
    }
    intersection(b,a,d,c); return 0;
}