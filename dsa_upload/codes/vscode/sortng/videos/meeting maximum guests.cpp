#include<bits/stdc++.h>
using namespace std;

int maxGuests(int start[],int finish[],int n)
{
    sort(start,start+n);
    sort(finish,finish+n);
    int i=1,j=0,curr=1,res=1;
    while(i<n && j<n)
    {
        if(start[i]<=finish[j])
        {
            curr++;
            i++;
        }
        else
        {
            curr--;
            j++;
        }
        res=max(res,curr);
    }
    return res;
}

int main(int argc, char const *argv[])
{
    int start[]= {900,600,700};
    int finish[]= {1000,800,730};
    int n=sizeof(start)/sizeof(start[0]);
    cout<<maxGuests(start,finish,n);
    return 0;
}