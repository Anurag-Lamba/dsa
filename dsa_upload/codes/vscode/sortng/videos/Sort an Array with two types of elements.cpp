#include<bits/stdc++.h>
using namespace std;

void segPosNeg(int arr[],int n) //O(n)  //USing lomuto
{
    int low=0;
    int high=n-1;
    int i = low - 1;
    for (int j = low; j <= high; j++)
    {
        if (arr[j] < 0)
        {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    //swap(arr[i + 1], arr[high]);
    return ;
}


void HoarePartition(int arr[], int n) //O(n) //using hoare partition
{
    int i=-1,j=n;
    while(1)
    {
        i++;
        while(arr[i] < 0)
        {
            i++;
        }
        j--;
        while(arr[j] >=0)
        {
            j--;
        }
        if(i>=j)
        {
            return ;
        }
        swap(arr[i], arr[j]);
    }
    return ;
}

int main(int argc, char const *argv[])
{
    int arr[] = {3,4,0,9,-2,7,9,-6};
    int n = sizeof(arr) / sizeof(arr[0]);
    segPosNeg(arr,n);
    for(int x:arr)
      cout << x << " ";
    return 0;
}

