#include <bits/stdc++.h>
using namespace std;

void pushZerosToEnd(int arr[], int n)
{
    // code here
    int index = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] != 0)
        {
            swap(arr[i], arr[index]);
            index++;
        }
    }
    return;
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
    pushZerosToEnd(arr, n);
    for (i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << "\n";
    return 0;
}