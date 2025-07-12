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

void quicksort(int a[],int l,int h)
{
    if (l<h)
    {
        int p=lomutopartition(a,l,h);
        quicksort(a,l,p-1);
        quicksort(a,p+1,h);
    }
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
    quicksort(b,0,a-1);
    for (int i = 0; i < a; ++i)
    {
        cout<<b[i]<<" ";
    }
	return 0;
}