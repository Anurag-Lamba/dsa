#include<bits/stdc++.h>
using namespace std;

int lomuto(int a[],int l,int h)
{
     int i=l-1;
     int p=h;
     for (int j = l; j <h ; ++j)
     {
         if (a[j]<=a[p])
         {
             i++;
             swap(a[j],a[i]);
         }
     }
     swap(a[i+1],a[h]);
     return (i+1);
}


int hoare(int a[],int l,int h)
{
     int i=l-1;
     int j=h+1;
     int pivot=a[l];
     do
     {
         i++;
     } while (a[i]<pivot);
     do
     {
         j--;
     } while (a[j]>pivot);
     if (i>=j)
     {
         return j;
     }
     swap(a[i],a[j]);
     return -1;
}
void quicksort(int a[],int low,int high)
{
   if (low<high)
   {
       int p=hoare(a,low,high);
       quicksort(a,low,p);
       quicksort(a,p+1,high);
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
    quicksort(b,0,a-1);
    for (int i = 0; i < a; ++i)
    {
        cout<<b[i]<<" ";
    }
    return 0;
}