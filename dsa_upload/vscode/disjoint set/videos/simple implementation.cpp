#include<bits/stdc++.h>
using namespace std;

int find(int parent[],int x) //O(n)
{
    if(x==parent[x])
    {
        return x;
    }
    return find(parent,parent[x]);
}
void Union(int parent[],int x,int y) //O(n)
{
     int a=find(parent,x);
     int b=find(parent,y);
     if(a==b)
     {
        return ;
     } 
     parent[b]=a;
     return ;
}

int main(int argc, char const *argv[])
{
    int n;
    cin>>n;
    int parent[n];
    for(int i=0;i<n;i++)
    {
         parent[i]=i;
    }
    return 0;
}
