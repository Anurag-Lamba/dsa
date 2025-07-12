#include<bits/stdc++.h>
using namespace std;


int lomutopartition(int a[],int l,int h,int p)
{
    swap(a[p],a[h]);
    int pivot=a[h];
    int i=l-1;
    for (int j = l; j <= h-1; ++j)
    {
    	if (a[j]<=pivot)
    	{
    		i++;
    		swap(a[i],a[j]);
    	}
    }
    swap(a[i+1],a[h]);
    return (i+1);
}
int main(int argc, char const *argv[])
{
	int a,c;
	cin>>a>>c;
    int b[a];
    for (int i = 0; i < a; ++i)
    {
    	cin>>b[i];
    }
    cout<<lomutopartition(b,0,a-1,c);
    
	return 0;
}