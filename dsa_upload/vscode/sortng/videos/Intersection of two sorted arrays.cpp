#include <bits/stdc++.h>
using namespace std;


//my sol

void intersection(int arr1[], int arr2[], int n, int m) // O(n+m)
{
    // code here
    int i = 0, j = 0;
    while (i < n && j < m)
    {
        if (arr1[i] == arr2[j])
        {
            cout << arr1[i] << " ";
            int key = arr1[i];
            i++;
            j++;
            while (arr1[i] == key)
            {
                i++;
            }
            while (arr2[j] == key)
            {
                j++;
            }
        }
        else if(arr1[i]<arr2[j])
        {
            i++;
        }
        else
        {
            j++;
        }
    }
    return;
}


//sam as mysol but easily implemented
// void intersection(int arr1[], int arr2[], int n, int m) // O(n+m)
// {
//     // code here
//     int i = 0, j = 0;
//     while (i < n && j < m)
//     {
//         if (i>0 && arr1[i]==arr1[i-1])
//         {
//             i++;
//             continue;
//         }
//         if(arr1[i]==arr2[j])
//         {
//             cout<<arr1[i]<<" ";
//             i++,j++;
//         }
//         else if(arr1[i]<arr2[j])
//         {
//             i++;
//         }
//         else
//         {
//             j++;
//         }
//     }
//     return;
// }

int main(int argc, char const *argv[])
{
    int arr[] = {1, 1, 1, 3, 3, 3};
    int n = sizeof(arr) / sizeof(arr[0]);
    int arr1[] = {1, 1, 1, 1, 3, 5, 7};
    int m = sizeof(arr1) / sizeof(arr1[0]);
    intersection(arr, arr1, n, m);
    return 0;
}