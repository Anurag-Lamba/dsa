#include <bits/stdc++.h>
using namespace std;

void cycleSort(int arr[], int n) // O(n2)
{
    // Your code here
    for (int cs = 0; cs < n - 1; cs++)
    {
        int pos = cs;
        int item = arr[cs];
        for (int i = cs + 1; i < n; i++)
        {
            if (arr[i] < item)
            {
                pos++;
            }
        }
        if (cs == pos)
        {
            continue;
        }
        while (item == arr[pos])
        {
            pos++;
        }
        swap(item,arr[pos]);
        while (pos != cs)
        {
            pos=cs;
            for (int i = cs + 1; i < n; i++)
            {
                if (arr[i] < item)
                {
                    pos++;
                }
            }
            while(item==arr[pos])
            {
                pos++;
            }
            swap(item,arr[pos]);
        }
    }
}


void cycleSort1toN(int arr[],int n) //O(n)
{
    int i=0;
    while(i<n)
    {
        int correct=arr[i]-1;
        if(arr[i]!=arr[correct])
        {
            swap(arr[i],arr[correct]);
        }
        else
        {
            i++;
        }
    }
}

int main(int argc, char const *argv[])
{
    int arr[] = {5, 4, 3, 2, 1};
    cycleSort(arr, 5);
    for (int x : arr)
        cout << x << " ";

    return 0;
}


//cycle sort can used to find min number of swaps to sort array ,but for same problem 
// we can use graph
//if array include elements only from 1to N,without rotation work can be done