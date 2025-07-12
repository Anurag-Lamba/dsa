#include<bits/stdc++.h>
using namespace std;

int func(int a[],int b)
{
    int slow=a[0]+1;
    int fast=a[0]+1;
    do
    {
        slow=a[slow]+1;
        fast=a[a[fast]+1]+1;
    } while (slow!=fast);
    slow=a[0]+1;
    while(slow!=fast)
    {
        fast=a[fast]+1;
        slow=a[slow]+1;
    }
    return slow-1 ;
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
    cout<<func(a,b);
    return 0;
}