#include<bits/stdc++.h>
using namespace std;

void func(int a[],int b)///MY SOL WORK BUT WITH NOY LOGn
{
    int low=0;
    int high=b-1;
    if (a[low]>a[1])
    {
            cout<<a[low]<<endl;
            low=low+2;
    }
    else
    {
        low=low+1;
    }
    if (a[high]>a[high-1])
    {
            cout<<a[high]<<endl;
            high=high-2;
    }
    else
    {
        high=high-1;
    }
    while(low<=high)
    {
        if ((low==high) && (a[low]>a[low-1]) &&(a[low]>a[low+1]))
        {
            cout<<a[low]<<endl;
            break;
        }
        if ((a[low]>a[low-1]) &&(a[low]>a[low+1]))
        {
            cout<<a[low]<<endl;
            low=low+2;
        }
        else
        {
            low=low+1;
        }
        if ((a[high]>a[high-1]) &&(a[high]>a[high+1]))
        {
            cout<<a[high]<<endl;
            high=high-2;
        }
        else
        {
            high=high-1;
        }
    }
    return ;
}

void getapeak(int a[],int b)
{
    int low=0;
    int high=b-1;
    while(low<=high)
    {
            int mid=(low+high)/2;
            if (((mid==0) || (a[mid-1]<=a[mid])) && ((mid==(b-1))||(a[mid+1]<=a[mid])))
            {
                cout<<a[mid]<<endl;
            }
            if((mid>0) && (a[mid-1]>=a[mid]))
            {
                high=mid-1;
            }
            else
            {
                low=mid+1;
            }
            
    }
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
    getapeak(a,b);
    return 0;
}