#include<bits/stdc++.h>
using namespace std;


int hoarepartition(int a[],int l,int h,int p)
{
    swap(a[p],a[l]);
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
int main(int argc, char const *argv[])
{
	int a,c;
	cin>>a>>c;
    int b[a];
    for (int i = 0; i < a; ++i)
    {
    	cin>>b[i];
    }
    cout<<hoarepartition(b,0,a-1,c);
    
	return 0;
}