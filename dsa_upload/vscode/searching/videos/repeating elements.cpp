#include<bits/stdc++.h>
using namespace std;

int repeat(int arr[],int n) //O(n) , //O(1) 
{
    int slow=arr[0];
    int fast=arr[0];
    slow=arr[slow]+1;
    fast=arr[arr[fast]+1]+1;
    while(slow!=fast)
    {
        slow=arr[slow]+1;
        fast=arr[arr[fast]+1]+1;
    }
    slow=arr[0];
    while(slow!=fast)
    {
        slow=arr[slow]+1;
        fast=arr[fast]+1;
    }
    return slow-1;
}



int main(int argc, char const *argv[])
{
    int arr[5]={3,2,1,0,2};
    cout<<repeat(arr,5)<<endl;
    return 0;
}
