#include<bits/stdc++.h>
using namespace std;

int cst(int a[],int tree[],int ss,int se,int si)
{
	if (ss==se)
	{
		tree[si]=a[ss];
		return a[ss];
	}
	int mid=(ss+se)/2;
	tree[si]=cst(a,tree,ss,mid,2*si+1)+cst(a,tree,mid+1,se,2*si+2);
	return tree[si];
}

int getsumrec(int tree[],int qs,int qe,int ss,int se,int si)
{
	if ((qs>se) || (qe<ss))
	{
		return 0;
	}
	if ((qs<=ss) && (se<=qe))
	{
		return tree[si];
	}
	int mid=(ss+se)/2;
	return getsumrec(tree,qs,qe,ss,mid,2*si+1)+getsumrec(tree,qs,qe,mid+1,se,2*si+2);
}

void updateindex(int tree[],int index,int value,int ss,int se,int si)
{
     if ((index<ss) || (index>se))
     {
     	return ;
     }
     if ((index==ss) && (index==se))
     {
     	tree[si]=value;
     	return ;
     }
     int mid=(ss+se)/2;
     updateindex(tree,index,value,ss,mid,2*si+1);
     updateindex(tree,index,value,mid+1,se,2*si+2);
     tree[si]=tree[2*si+1]+tree[2*si+2];
     return ;
}

int main(int argc, char const *argv[])
{
	int n;
	cin>>n;
	int a[n];
	for (int i = 0; i < n; ++i)
	{
		cin>>a[i];
	}
	int tree[4*n];
	cst(a,tree,0,n-1,0);
	int qs,qe;
	int udi,udv;
	cin>>udi>>udv;
	updateindex(tree,udi,udv,0,n-1,0);
	cin>>udi>>udv;
	updateindex(tree,udi,udv,0,n-1,0);
	cin>>qs>>qe;
	cout<<getsumrec(tree,qs,qe,0,n-1,0)<<endl;
	cin>>qs>>qe;
	cout<<getsumrec(tree,qs,qe,0,n-1,0)<<endl;
	return 0;
}