#include<bits/stdc++.h>
using namespace std;


int lomutopartition(int a[],int l,int h)
{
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

int quickselect(int a[],int n,int k)
{
    int l=0;
    int r=n-1;
    int p;
    while(l<=r)
    {
        p=lomutopartition(a,l,r);
        if (p==(k-1))
        {
            return a[p];
        }
        else if (p>(k-1))
        {
            r=p-1;
        }
        else
        {
            l=p+1;
        }
    }
    return -1;
}
int main(int argc, char const *argv[])
{
	int a,c;
	cin>>a;
    int b[a];
    for (int i = 0; i < a; ++i)
    {
    	cin>>b[i];
    }
    cin>>c;
    cout<<quickselect(b,a,c);
    // cout<<endl;
    // for (int i = 0; i <a; ++i)
    // {
    //     cout<<b[i]<<" ";
    // }
	return 0;
}