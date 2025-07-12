#include<bits/stdc++.h>
using namespace std;

void func(int a[],int b,int c)
{
    for (int i = 0; i < b; i=i+c)
    {
    	int left=i;
    	int right=min(b-1,i+c-1);
    	for (int j = 0; j <c/2 ; ++j)
    	{
    		swap(a[left],a[right]);
    		left++;
    		right++;
    	}
    }
	
    return ;
}

int main(int argc, char const *argv[])
{
	int b,c;
	cin>>b>>c;
	int a[b];
	for (int i = 0; i < b; ++i)
	{
		cin>>a[i];
	}
    func(a,b,c);
    for (int i = 0; i < b; ++i)
	{
		cout<<a[i]<<" ";
	}
	return 0;
}