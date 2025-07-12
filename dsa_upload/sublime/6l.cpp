#include<bits/stdc++.h>
using namespace std;

void func(int a[],int b,int sum)
{
    int low=0;
    int high=b-1;
    while(low<high)
    {
        if ((a[low]+a[high])==sum)
        {
            cout<<"YES"<<endl;
            return;
        }
        else if ((a[low]+a[high])<sum)
        {
            low++;
        }
        else
        {
            high--;
        }
    }
    cout<<"NO"<<endl;
    return ;
}
 
void func2(int a[],int b,int c)
{
    int low=0;
    int high=b-1;
    int mid=(b-1)/2;
    while((low<mid) && (mid<high))
    {
        int sum=a[low]+a[mid]+a[high];
        if (sum==c)
        {
            cout<<"yes"<<endl;
            return;
        }
        if ((sum>c) && ((sum-c-a[mid])>=0))
        {
            high--;
        }
        if ((sum>c) && ((sum-c-a[mid])<0))
        {
            mid--;
        }
        if ((sum<c) && ((c-sum-a[mid])>=0))
        {
            mid++;
        }
        if((sum<c) && ((c-sum-a[mid])<0))
        {
            low++;
        }
    }
    cout<<"no"<<endl;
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
    //func(a,b,c);

    //problem 2

    func2(a,b,c);
    return 0;
}