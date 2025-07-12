#include <bits/stdc++.h>
using namespace std;

void sortABS(int arr[], int n, int x)
{
   // Your code here
   stable_sort(arr, arr + n,
               [x](int a, int b)
               {
                  if (abs(a - x) < abs(b - x))
                  {
                     return true;
                  }
                  else
                  {
                     return false;
                  }
               });
}

int main(int argc, char const *argv[])
{
   int arr[] = {5, 4, 7, 5, 2, 6};
   int k = 4;
   sortABS(arr, 6, k);
   for (int x : arr)
   {
      cout << x << " ";
   }
   return 0;
}