#include<bits/stdc++.h>
using namespace std;


void lomutopartition(int a[],int l,int h)
{
    int i=l-1;
    for (int j = l; j <= h; ++j)
    {
        if (a[j]%2==0)
        {
            i++;
            swap(a[i],a[j]);
        }
    }
    return ;
}

#include<bits/stdc++.h>
using namespace std;


void hoarepartition(int a[],int l,int h)
{
    int i=l-1;
    int j=h+1;
    while(true)
    {
        do
        {
            i++;
        } while (a[i]%2==0);
        do
        {
            j--;
        } while (a[j]%2==1);
        if (i>=j)
        {
            return ;
        }
        swap(a[i],a[j]);
    }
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
    lomutopartition(b,0,a-1);
    //hoarepartition(b,0,a-1);
    for (int i = 0; i < a; ++i)
    {
        cout<<b[i]<<" ";
    }
    return 0;
}