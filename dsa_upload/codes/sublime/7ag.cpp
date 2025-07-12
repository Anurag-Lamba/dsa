#include<bits/stdc++.h>
using namespace std;

int maxguest(int a[],int d[],int n)
{
    sort(a,a+n);
    sort(d,d+n);
    int i=1,j=0,res=1,curr=1;
    while((i<n) &&(j<n))
    {
        if (a[i]<=d[j])
        {
            curr++;
            i++;
        }
        else
        {
            curr--;
            j++;
        }
        res=max(res,curr);
    }
    return res;
}
int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
    int b[a],c[a];
    for (int i = 0; i < a; ++i)
    {
    	cin>>b[i];
    }
    for (int i = 0; i < a; ++i)
    {
        cin>>c[i];
    }
    cout<<maxguest(b,c,a);
    
	return 0;
}