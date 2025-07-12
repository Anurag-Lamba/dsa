#include<bits/stdc++.h>
using namespace std;

struct interval
{
    int start;
    int end;
};

bool mycomp(interval a,interval b)
{
    return (a.start<b.start);
}
void findrange(interval a[],int n)
{
    sort(a,a+n,mycomp);
    int res=0;
    for (int i = 1; i < n; ++i)
    {
        if (a[res].end>=a[i].start)
        {
            a[res].start=min(a[res].start,a[i].start);
            a[res].end=max(a[res].end,a[i].end);
        }
        else
        {
            res++;
            a[res]=a[i];
        }
    }
    for (int i = 0; i <=res; ++i)
    {
        cout<<a[i].start<<" "<<a[i].end<<endl;
    }
    return ;
}
int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
    interval b[a];
    for (int i = 0; i < a; ++i)
    {
    	cin>>b[i].start>>b[i].end;
    }
    findrange(b,a);
    
	return 0;
}