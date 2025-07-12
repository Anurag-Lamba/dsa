#include<bits/stdc++.h>
using namespace std;

void threepartition(int a[],int n,int b,int c)
{
	int l=0;
	int h=n-1;
	int m=0;
	while(m<=h)
	{
		if (a[m]<b)
		{
			swap(a[m],a[l]);
			l++;
			m++;
		}
		else if ((b<=a[m]) && (a[m]<=c))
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

void MYSOL(int a[],int l,int h,int k,int f)
{
    int pivot0=k;
    int pivot1=f;
    int i=l-1;
    for (int j = l; j <= h; ++j)
    {
        if (a[j]<pivot0)
        {
            i++;
            swap(a[i],a[j]);
        }
    }
    for (int j = i+1; j <= h; ++j)
    {
        if ((pivot0<=a[j]) &&(a[j]<=pivot1))
        {
            i++;
            swap(a[i],a[j]);
        }
    }

    return ;
}

int main(int argc, char const *argv[])
{
	int a,c,d;
	cin>>a>>c>>d;
    int b[a];
    for (int i = 0; i < a; ++i)
    {
    	cin>>b[i];
    }
   threepartition(b,a,c,d); 
   for (int i = 0; i < a; ++i)
    {
    	cout<<b[i]<<" ";
    }
    return 0;
}