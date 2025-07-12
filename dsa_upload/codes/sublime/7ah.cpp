#include<bits/stdc++.h>
using namespace std;

void cyclesort(int a[],int n)
{
    int write=0;
    for (int cs = 0; cs <n-1; ++cs)
    {
        int item=a[cs];
        int pos=cs;
        for (int i = cs+1; i <n ; ++i)
        {
            if (a[i]<item)
            {
                pos++;
            }
        }
        if (cs==pos)
        {
            continue;
        }
        while(a[pos]==item)
        {
            pos++;
        }
        if (cs!=pos)
        {
            swap(a[pos],item);
            write++;
        }
        while(pos!=cs)
        {
            pos=cs;
            for (int i = cs+1; i <n ; ++i)
            {
               if (a[i]<item)
               {
                   pos++;
               }
            }
            while(a[pos]==item)
            {
               pos++;
            }
            if (item!=a[pos])
            {
                swap(a[pos],item);
                write++;
            }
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
    cyclesort(b,a);
    for (int i = 0; i < a; ++i)
    {
        cout<<b[i]<<" ";
    }
	return 0;
}