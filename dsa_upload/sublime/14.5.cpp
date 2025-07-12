#include<bits/stdc++.h>
using namespace std;

deque<int>rotate(int arr[],int n)
{
    deque<int>dq;
    for (int i = 0; i < n; ++i)
    {
    	dq.push_back(arr[i]);
    }
    return dq;
}
int main(int argc, char const *argv[])
{
	int arr[6]={10,20,30,40,50,60};
	deque<int>res;
	res=rotate(arr,6);
	for(auto x:res)
	{
		cout<<x<<" ";
	}
	return 0;
}