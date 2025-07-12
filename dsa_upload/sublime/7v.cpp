#include<bits/stdc++.h>
using namespace std;


int hoarepartition(int a[],int l,int h)
{
    int pivot=a[l];
    int i=l-1;
    int j=h+1;
    while(true)
    {
        do
        {
            i++;
        } while (a[i]<pivot);
        do
        {
            j--;
        } while (a[j]>pivot);
        if (i>=j)
        {
            return j;
        }
        swap(a[i],a[j]);
    }
}

void quicksort(int a[],int l,int h)
{
    if (l<h)
    {
        int p=hoarepartition(a,l,h);
        quicksort(a,l,p);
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