//MAJORITY ELEMENT

#include<bits/stdc++.h>
using namespace std;

void func(int a[],int b)
{
    int count=1;
    int res=0;
    for (int i = 1; i < b; ++i)
    {
        if (a[i]==a[res])
        {
            count++;
        }
        else
        {
                count--;
        }
        if (count==0)
            {
                res=i;
                count=1;
                
            }
    }
    int num=0;
    for (int i = 0; i < b; ++i)
    {
        if (a[i]==a[res])
        {
            num++;
        }
        if (num>(b/2))
        {
            cout<<a[res];
            return ;
        }
    }
    cout<<"NO MAJORITY ELEMENT"<<endl;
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
    func(a,b);
    return 0;
}