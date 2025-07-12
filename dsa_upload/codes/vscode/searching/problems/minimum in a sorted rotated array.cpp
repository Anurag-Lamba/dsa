#include <bits/stdc++.h>
using namespace std;

int minNumber(int arr[], int low, int high)
{
    // Your code here
    if (arr[low] <= arr[high])
    {
        return arr[low];
    }
    int mid = (low + high) / 2;
    if (arr[mid - 1] > arr[mid])
    {
        return arr[mid];
    }
    else if (arr[mid] > arr[mid + 1])
    {
        return arr[mid + 1];
    }
    else if (arr[mid] < arr[high])
    {
        return minNumber(arr, low, mid - 1);
    }
    else
    {
        return minNumber(arr, mid + 1, high);
    }
}

//MYSOL
// int minNumber(int a[], int low, int high)
//     {
//         // Your code here
//         if(a[low]<=a[high])
//         {
//             return a[low];
//         }
//         int n=high;
//         while(low<=high)
//         {
//             if(a[low]<=a[high])
//             {
//                return a[low];
//             }
//             int mid=(low+high)/2;
//             if((mid==0 || a[mid-1]>=a[mid]) && (mid==n || a[mid]<=a[mid+1]))
//             {
//                 return a[mid];
//             }
//             else if(a[low]<a[mid] || low==mid)
//             {
//                 low=mid+1;
//             }
//             else if(a[mid]<a[high])
//             {
//                 high=mid-1;
//             }
//         }
//         return -1;
//     }

int main(int argc, char const *argv[])
{
    int arr[] = {3, 4, 5, 1, 2};
    cout << minNumber(arr, 0, 4) << endl;
    return 0;
}
