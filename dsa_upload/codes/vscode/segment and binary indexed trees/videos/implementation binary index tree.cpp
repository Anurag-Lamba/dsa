#include<bits/stdc++.h>
using namespace std;

int getsum(int BITree[],int index,int n)  //O(logn)
{
	int i=index+1;
	int res=0;
	while(i>0)
	{
		res=res+BITree[i];
		i =i- (i & (-i));
	}
	return res;
}

void update(int arr[],int n,int BITree[],int i,int val) //O(logn)
{
	arr[i]+=val;
    i++;
	while(i<=n)
	{
		BITree[i]+=val;
		i=i+(i&(-i));
	}
	return ;
}


void constructBITree(int arr[], int n,int BITree[])  //O(nlogn)
{
    for (int i=1; i<=n; i++)
        BITree[i] = 0;
  
    for (int i=0; i<n; i++)
        update(arr, n,BITree, i, arr[i]);
  
    return ;
}

int main(int argc, char const *argv[])
{
	int n;
	cin>>n;
	int a[n];
	for(int i=0; i<n;i++)
	{
		cin>>a[i];
	}
	int BITree[n+1];
	BITree[0]=0;
	constructBITree(a,n,BITree);
	for (int i = 1; i <=n; ++i)
	{
		cout<<BITree[i]<<" ";
	}
	int index;
	cin>>index;
	cout<<getsum(BITree,index,n+1);
	return 0;
}