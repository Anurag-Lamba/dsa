#include<bits/stdc++.h>
using namespace std;

int quicksort(int a[],int n,int k)
{
    sort(a,a+n);
    int res=a[k-1]-a[0];
    for (int i = 0; i < n-k; ++i)
    {
        res=min(res,a[k-1+i]-a[i]);
    }
    return res;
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
    cout<<quicksort(b,a,c);
    
	return 0;
}