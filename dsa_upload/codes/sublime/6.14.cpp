//INCOMPLETE

#include<bits/stdc++.h>
using namespace std;

void func(int a[],int b)///ALMOST LOG(n)
{
    int low=0;
    int high=b-1;
    int start=a[0];
    if (a[high]==start+high)
    {
        cout<<-1<<" "<<-1<<endl;
        return ;
    }
    while(a[low]!=a[high])
    {
        int mid=(low+high)/2;
        if (a[mid]==start+mid)
        {
            low=mid;
        }
        if (a[mid]<start+mid)
        {
            if (a[low]!=a[low+1])
            {
                low++;
            }
            if (a[high]!=a[high-1])
            {
                high--;
            }
        }  
    }
    cout<<a[low]<<" "<<high+1-low<<endl;
    return ;
}

void bettersol(int a[],int b)
{
    int low=0;
    int high=b-1;
    int start=a[0];
    int res=INT_MAX;
    int k=0;
    if (a[high]==start+high)
    {
        cout<<-1<<" "<<-1<<endl;
        return ;
    }
    while(a[low]!=a[high])
    {
        int mid=(low+high)/2;
        cout<<mid<<endl;
        if (a[mid]==start+mid)
        {
            low=mid;
            res=mid;
            k++;
        }
        else
        {
            high=mid;
        }
        if (k==1)
        {
            break;
        }
    }
    cout<<a[low+1]<<" "<<(b-(a[b-1]-a[0]))<<endl;
    return ;
}

int main(int argc, char const *argv[])
{
	int b;
	cin>>b;
	int a[b];
	for (int i = 0; i < b; ++i)
	{
		cin>>a[i];
	}
	func(a,b);
    bettersol(a,b);
	return 0;
}