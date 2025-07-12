#include<bits/stdc++.h>
using namespace std;

int getsum(int bttree[],int index,int n)
{
	int i=index+1;
	int res=0;
	while(i>0)
	{
		res=res+bttree[i];
		i =i- (i & (-i));
	}
	return res;

}

void update(int bttree[],int index,int diff,int n)
{
    int i=index+1;
    while(i<=n)
    {
        bttree[i]=bttree[i]+diff;
    	i =i+ (i & (-i));
    }
}

int main(int argc, char const *argv[])
{
	int n;
	cin>>n;
	int a[n];
	int bttree[n+1];
	bttree[0]=0;
	for (int i = 0; i < n; ++i)
	{
		cin>>a[i];
	}
	for (int i = 1; i <=n; ++i)
	{
		cin>>bttree[i];
	}
	int index;
	cin>>index;
	cout<<getsum(bttree,index,n)<<endl;
	cin>>index;
	int value;
	cin>>value;
	int diff=value-a[index];
	update(bttree,index,diff,n);
	cin>>index;
	cout<<getsum(bttree,index,n);
	return 0;
}