#include<bits/stdc++.h>
using namespace std;


void bubblesort(int a[],int n)
{
    for (int i = 0; i <n-1; ++i)
    {
        bool swapped=false;
        for (int j = 0; j <n-i-1 ; ++j)
        {
            if (a[j]>a[j+1])
            {
                swap(a[j],a[j+1]);
                swapped=true;
            }
        }
        if (swapped==false)
        {
            break;
        }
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
    bubblesort(b,a);
    for (int i = 0; i < a; ++i)
    {
        cout<<b[i]<<" ";
    }
    return 0;
}