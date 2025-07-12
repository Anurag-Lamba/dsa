#include <bits/stdc++.h>
using namespace std;

int findrepeat(int arr[], int n)
{
    int slow = arr[0], fast = arr[0];
    slow = arr[slow];
    fast = arr[arr[fast]];
    while (slow != fast)
    {
        slow = arr[slow];
        fast = arr[arr[fast]];
    }
    slow = arr[0];
    while (slow != fast)
    {
        slow = arr[slow];
        fast = arr[fast];
    }
    return slow;
}
vector<int> twoRepeated(int arr[], int n)
{
    // Your code here
    int x = findrepeat(arr, n);
    int j = n + 1;
    int fir = -1;
    for (int i = 0; i < n + 2; i++)
    {
        if (arr[i] == x & fir == -1)
        {
            arr[i] = j;
            fir = i;
        }
        if (arr[i] == x & fir != -1)
        {
            fir = i;
        }
    }
    int y = findrepeat(arr, n);
    int sec = -1;
    for (int i = 0; i < n + 2; i++)
    {
        if (arr[i] == y)
        {
            sec = i;
        }
    }
    if (fir > sec)
    {
        return {y, x};
    }
    return {x, y};
}

int main(int argc, char const *argv[])
{
    int n;
    cin >> n;

    int a[n + 2];

    for (int i = 0; i < n + 2; i++)
        cin >> a[i];

    vector<int> res;
    res = twoRepeated(a, n);
    cout << res[0] << " " << res[1] << endl;
    return 0;
}
