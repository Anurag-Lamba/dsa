#include <bits/stdc++.h>
using namespace std;

//Moore's Voting Algorithm

int majorityElement(int a[], int n)
{

    // your code here
    int candidate = a[0];
    int count = 1;
    for (int i = 1; i < n; i++)
    {
        if (a[i] != candidate)
        {
            count--;
            if (count == 0)
            {
                candidate = a[i];
                count = 1;
            }
        }
        else
        {
            count++;
        }
    }
    count = 0;
    for (int i = 0; i < n; i++)
    {
        if (a[i] == candidate)
        {
            count++;
        }
    }
    if (count > (n / 2))
    {
        return candidate;
    }
    return -1;
}

int main(int argc, char const *argv[])
{
    int n, i;
    cin >> n;
    int arr[n];
    for (i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    cout << majorityElement(arr, n);
    return 0;
}