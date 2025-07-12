#include<bits/stdc++.h>
using namespace std;


void bucketsort(int a[],int n,int k)
{
    int maxval=a[0];
    for (int i = 0; i < n; ++i)
    {
        maxval=max(maxval,a[i]);
    }
    maxval++;
    vector<int>bkt[k];
    for (int i = 0; i < n; ++i)
    {
        int bi=(k*a[i])/maxval;
        bkt[bi].push_back(a[i]);
    }
    for (int i = 0; i < k; ++i)
    {
        sort(bkt[i].begin(),bkt[i].end());
    }
    int index=0;
    for (int i = 0; i < k; ++i)
    {
        for (int j = 0; j < bkt[i].size(); ++j)
        {
            a[index++]=bkt[i][j];
        }
    }
    return ;
}
int main(int argc, char const *argv[])
{
    int a,c;
    cin>>a>>c;
    int b[a];
    for (int i = 0; i < a; ++i)
    {
        cin>>b[i];
    }
    bucketsort(b,a,c);
    for (int i = 0; i < a; ++i)
    {
        cout<<b[i]<<" ";
    }
    return 0;
}