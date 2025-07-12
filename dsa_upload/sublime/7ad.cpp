#include<bits/stdc++.h>
using namespace std;


void MYSOL(int a[],int l,int h,int k,int f)
{
    int pivot0=k;
    int pivot1=f;
    int i=l-1;
    for (int j = l; j <= h; ++j)
    {
        if (a[j]<pivot0)
        {
            i++;
            swap(a[i],a[j]);
        }
    }
    for (int j = i+1; j <= h; ++j)
    {
        if ((pivot0<=a[j]) &&(a[j]<=pivot1))
        {
            i++;
            swap(a[i],a[j]);
        }
    }

    return ;
}

#include<bits/stdc++.h>
using namespace std;


void dutchnationalflag(int a[],int b,int low,int high)
{
    int l=0;
    int m=0;
    int h=b-1;
    while(m<=h)
    {
        if (a[m]<low)
        {
            swap(a[l],a[m]);
            l++;
            m++;
        }
        else if ((low<=a[m]) && (a[m]<=high))
        {
            m++;
        }
        else
            {
                swap(a[m],a[h]);
                h--;
            }
    }
    return;
}

int main(int argc, char const *argv[])
{
    int a,c,d;
    cin>>a>>c>>d;
    int b[a];
    for (int i = 0; i < a; ++i)
    {
        cin>>b[i];
    }
    //MYSOL(b,0,a-1,c,d);
    dutchnationalflag(b,a,c,d);
    for (int i = 0; i < a; ++i)
    {
        cout<<b[i]<<" ";
    }
    return 0;
}