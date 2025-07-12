#include<bits/stdc++.h>
using namespace std;

int quicksort(int a[],int n)
{
    if (n==1)
    {
        cout<<"no sol"<<endl;
        return INT_MAX;
    }
    sort(a,a+n);
    int res=a[1]-a[0];
    for (int i = 0; i < n-1; ++i)
    {
        res=min(res,a[i+1]-a[i]);
    }
    return res;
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
    cout<<quicksort(b,a);
    
	return 0;
}