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
void Union(int parent[],int rank[],int x,int y) //O(n)
{
     int a=find(parent,x);
     int b=find(parent,y);
     if(a==b)
     {
        return ;
     }
     if(rank[a]<rank[b])
     {
        parent[a]=b;
     }
     else if(rank[a]>rank[b])
     {
        parent[b]=a;
     }
     else
     {
        parent[b]=a;
        rank[a]++;
     }
     return ;
}

int main(int argc, char const *argv[])
{
    int n;
    cin>>n;
    int parent[n];
    int rank[n];
    for(int i=0;i<n;i++)
    {
         parent[i]=i;
         rank[i]=0;
    }
    return 0;
}
