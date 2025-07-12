#include <bits/stdc++.h>
using namespace std;

void merge(long long int arr[], long long int low, long long int mid, long long int high, long long int &count) // Θ(n) //Θ(n)
{
    // code here
    long long int n1 = mid - low + 1, n2 = high - mid;
    long long int left[n1], right[n2];
    for (long long int i = 0; i < n1; i++)
    {
        left[i] = arr[i + low];
    }
    for (long long int i = 0; i < n2; i++)
    {
        right[i] = arr[i + mid + 1];
    }
    long long int i = 0, j = 0;
    long long int index = low;
    while (i < n1 && j < n2)
    {
        if (left[i] <= right[j])
        {
            arr[index++] = left[i];
            count=count+j;
            i++;
        }
        else
        {
            arr[index++] = right[j];
            j++;

            ///better alternative
            //just use count+=(n1-i);  //here
        }
    }
    if(i!=n1)
    {
        count+=(n2*(n1-i));
    }
    while (i < n1)
    {
        arr[index++] = left[i];
        i++;
    }
    while (j < n2)
    {
        arr[index++] = right[j];
        j++;
    }
    return;
}

void mergeSort(long long int arr[], long long int l, long long int r, long long int &count) // Θ(n*logn) //Θ(n)
{
    // code here
    if (r > l)
    {
        long long int mid = l + ((r - l) / 2);
        mergeSort(arr, l, mid, count);
        mergeSort(arr, mid + 1, r, count);
        merge(arr, l, mid, r, count);
    }
}

long long int inversionCount(long long arr[], long long n) //O(nlogn) //O(n)
{
    // Your Code Here
    long long int count = 0;
    mergeSort(arr, 0, n - 1, count);
    return count;
}

int main(int argc, char const *argv[])
{
    long long int n;
    cin>>n;
    long long int arr[n];
    for(int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    cout << inversionCount(arr, n)<<"\n";

    return 0;
}





