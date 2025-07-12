#include<bits/stdc++.h>
using namespace std;


void heapify(int a[],int n,int i)
{
    int largest=i,left=2*i+1,right=2*(i+1);
    if ((left<n)&&(a[left]>a[largest]))
    {
        largest=left;
    }
    if ((right<n)&&(a[right]>a[largest]))
    {
        largest=right;
    }
    if (largest!=i)
    {
        swap(a[largest],a[i]);
        heapify(a,n,largest);
    }
}
void buildheap(int a[],int n)
{
    for (int i = (n-2)/2; i>=0;i--)
    {
        heapify(a,n,i);
    }
}

void heapsort(int a[],int n)
{
    buildheap(a,n);
    for (int i = n-1; i >=1; i--)
    {
        swap(a[0],a[i]);
        heapify(a,i,0);
    }
    return ;
}
int main(int argc, char const *argv[])
{
    int a;
    cin>>a;
    int b[a];
    for (int i = 0; i < a; ++i)
    {
        cin>>b[i];
    }
    heapsort(b,a);
    for (int i = 0; i < a; ++i)
    {
        cout<<b[i]<<" ";
    }
    return 0;
}