#include<bits/stdc++.h>
using namespace std;

struct node
{
    int key;
    node *left;
    node *right;
    int min,max;
	node(int k)
	{
		key=k;
		left=NULL;
		right=NULL;
		min=max=0;
	}
};

void createpost(int arr[],int &i,int n,int min,int max)
{
	if (arr[i]<min || arr[i]>max || (i>=n))
	{
		return;
	}
	int val=arr[i];
	i++;
	createpost(arr,i,n,min,val);
	createpost(arr,i,n,val,max);
	cout<<val<<" ";
}

int main(int argc, char const *argv[])
{
	int n;
	cin>>n;
	int arr[n];
	for (int i = 0; i < n; ++i)
	{
		cin>>arr[i];
	}
	node *head=new node(arr[0]);
	head->min=INT_MIN;
	head->max=INT_MAX;
	int i=0;
	createpost(arr,i,n,INT_MIN,INT_MAX);
	return 0;
}