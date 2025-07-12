#include <bits/stdc++.h>
using namespace std;

struct Item
{
    int value;
    int weight;
};

static bool mycmp(Item i, Item j)
{
    return ((double)((double)i.value / (double)i.weight) > (double)((double)j.value / (double)j.weight));
}
double fractionalKnapsack(int W, Item arr[], int n)
{
    // Your code here
    sort(arr, arr + n, mycmp);
    double res = 0;
    int index = 0;
    while (W > 0 && index < n)
    {
        if (arr[index].weight <= W)
        {
            res += arr[index].value;
            W -= arr[index].weight;
            index++;
        }
        else
        {
            res += (double((double)arr[index].value / (double)arr[index].weight)) * W;
            W = 0;
        }
        // cout<<res<<" ";
    }
    return res;
}

int main(int argc, char const *argv[])
{
    int n, W;
    cin >> n >> W;

    Item arr[n];
    // value and weight of each item
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i].value >> arr[i].weight;
    }

    // function call
    cout << fractionalKnapsack(W, arr, n) << endl;
    return 0;
}