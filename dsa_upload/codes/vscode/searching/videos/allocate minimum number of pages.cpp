#include <bits/stdc++.h>
using namespace std;

bool isfeasible(int A[], int N, int M, int val)
{
    int sum = 0;
    int count = 1;
    for (int i = 0; i < N; i++)
    {
        if (sum + A[i] > val)
        {
            count++;
            sum = A[i];
        }
        else
        {
            sum += A[i];
        }
    }
    return (count <= M);
}
int findPages(int A[], int N, int M)
{
    // code here
    if (N < M)
    {
        return -1;
    }
    int sum = 0;
    int mx = INT_MIN;
    for (int i = 0; i < N; i++)
    {
        sum += A[i];
        mx = max(mx, A[i]);
    }
    int low = mx, high = sum;
    int res = -1;
    while (low <= high)
    {
        int mid = (low + high) / 2;
        if (isfeasible(A, N, M, mid))
        {
            res = mid;
            high = mid - 1;
        }
        else
        {
            low = mid + 1;
        }
    }
    return res;
}

int main(int argc, char const *argv[])
{
    int arr[4] = {12,34,67,90};
    cout << findPages(arr, 4,2) << endl;
    return 0;
}
