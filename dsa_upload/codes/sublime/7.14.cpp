#include<bits/stdc++.h>
using namespace std;


int tripletsum(int a[],int n,int k)
{
	if (n<3)
    {
        return -1;
    }
    sort(a,a+n);
    int low=0,high=n-1;
    int mid=(low+high)/2;
    while((low<mid) &&(mid<high))
    {
        int sum=a[low]+a[mid]+a[high];
        if (sum==k)
        {
            return 1;
        }
        if ((sum<k) && ((k-sum)<=mid))
        {
            low++;
        }
        else if ((sum<k) && ((k-sum)>mid))
        {
            mid++;
        }
        else if ((sum>k) && ((sum-k)<=mid))
        {
           mid--;
        }
        else
        {
            high--;
        }
    }
	return -1 ;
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
   cout<<tripletsum(b,a,c); 
   
    return 0;
}