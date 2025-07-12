#include <bits/stdc++.h>
using namespace std;

vector<int> minPartition(int n)
{
    // code here
    int arr[] = {1, 2, 5, 10, 20, 50, 100, 200, 500, 2000};
    int size = sizeof(arr) / sizeof(arr[0]);
    vector<int> res;
    int index = size - 1;
    while (n > 0)
    {
        if (n >= arr[index])
        {
            res.push_back(arr[index]);
            n = n - arr[index];
        }
        else
        {
            index--;
        }
    }
    return res;
}

int main(int argc, char const *argv[])
{
    int N;
    cin >> N;

    vector<int> numbers = minPartition(N);
    for (auto u : numbers)
        cout << u << " ";
    cout << "\n";
    return 0;
}