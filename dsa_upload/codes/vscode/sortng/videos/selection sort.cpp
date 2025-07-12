#include <bits/stdc++.h>
using namespace std;

void selectionSort(int arr[], int n)
    {
       //code here
       for(int i=0;i<n-1;i++)
       {
           int min_index=i;
           for(int j=i+1;j<n;j++)
           {
               if(arr[j]<arr[min_index])
               {
                  min_index=j;
               }
            }
           swap(arr[i],arr[min_index]);
       }
       return ;
    }

int main(int argc, char const *argv[])
{
    int arr[]={5,4,3,2,1};
    selectionSort(arr,5);
    for(int x:arr)
        cout<<x<<" ";
       
    return 0;
}