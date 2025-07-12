#include <bits/stdc++.h>
using namespace std;

vector<int> subarraySum(vector<int> arr, int n, long long s)
{
    // Your code here
    int l = 0, r = 0, sum = arr[0];
    while (l <= r && r < n)
    {
        if (sum == s)
        {
            return {l + 1, r + 1};
        }
        else if (sum < s)
        {
            r++;
            sum += arr[r];
        }
        else
        {
            sum -= arr[l];
            if (l == r)
            {
                r++;
                sum += arr[r];
            }
            l++;
        }
    }
    return {-1};
}

int main(int argc, char const *argv[])
{
    int n;
    long long s;
    cin >> n >> s;
    vector<int> arr(n);
    const int mx = 1e9;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    vector<int> res;
    res = subarraySum(arr, n, s);

    for (int i = 0; i < res.size(); i++)
        cout << res[i] << " ";
    cout << endl;
    return 0;
}
