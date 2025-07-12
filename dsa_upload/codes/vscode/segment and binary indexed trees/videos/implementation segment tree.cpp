#include<bits/stdc++.h>
using namespace std;

int buildST(int a[],int tree[],int ss,int se,int si)  //Θ(n)
{
	if (ss==se)
	{
		tree[si]=a[ss];
		return a[ss];
	}
	int mid=(ss+se)/2;
	tree[si]=buildST(a,tree,ss,mid,2*si+1)+buildST(a,tree,mid+1,se,2*si+2);
	return tree[si];
}

int getSumRec(int tree[],int qs,int qe,int ss,int se,int si) //O(logn)
{
    if(qe<ss || qs>se)
    {
        return 0;
    }
    if(qs<=ss && se<=qe)
    {
        return tree[si];
    }
    int mid=(ss+se)/2;
    return getSumRec(tree,qs,qe,ss,mid,2*si+1)+getSumRec(tree,qs,qe,mid+1,se,2*si+2);
}

int updateQuery(int tree[],int ui,int uv,int ss,int se,int si) //O(logn)
{
    if(ui<ss || ui>se)
    {
        return 0;
    }
    if(ui==ss && ui==se)
    {
        int x=tree[si];
        tree[si]=uv;
        return (uv-x);
    }
    int mid=(ss+se)/2;
    int diff=updateQuery(tree,ui,uv,ss,mid,2*si+1)+updateQuery(tree,ui,uv,mid+1,se,2*si+2);
    tree[si]=tree[si]+diff;
    return diff;
}


void updateQuery2(int tree[],int ui,int diff,int ss,int se,int si) //O(logn)
{
    if(ui<ss || ui>se)
    {
        return ;
    }
    tree[si]=tree[si]+diff;
    if(ss==se)
    {
        return ;
    }
    int mid=(ss+se)/2;
    updateQuery2(tree,ui,diff,ss,mid,2*si+1);
    updateQuery2(tree,ui,diff,mid+1,se,2*si+2);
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
	buildST(a,tree,0,n-1,0);
    int qs,qe;
    cin>>qs>>qe;
    cout<<getSumRec(tree,qs,qe,0,n-1,0)<<" ";
    int ui,uv;
    cin>>ui>>uv;
    //updateQuery(tree,ui,uv,0,n-1,0);
    updateQuery2(tree,ui,uv-a[ui],0,n-1,0);
    for(int i=0;i<7;i++)
    {
        cout<<tree[i]<<" ";
    }
    
	return 0;
}