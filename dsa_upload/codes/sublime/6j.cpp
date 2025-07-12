#include<bits/stdc++.h>
using namespace std;

int func(int a[],int b,int c)
{
    int low=0;
    int high=b-1;
    while(low<=high)
    {
    	int mid=(low+high)/2;
        if (a[mid]==c)
        {
            return mid;
        }
        if ((a[low]<=a[mid]))
        {
            if ((a[low]<=c) && (c<a[mid]))
            {
                high=mid-1;
            }
            else
            {
                low=mid+1;
            }
            

        }
        else
        {
            if ((a[mid]<c) && (c<=a[high]))
           {
            low=mid+1;
           }
           else
           {
            high=mid-1;
           }
        }
    }
    return -1;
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
	cout<<func(a,b,c)<<endl;
	return 0;
}