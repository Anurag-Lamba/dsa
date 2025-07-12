#include<bits/stdc++.h>
using namespace std;

void printceil(int arr[],int n)
{
	set<int>s;
	s.insert(arr[0]);
	cout<<"-1 ";
	for (int i = 1; i < n; ++i)
	{
		auto it1=s.lower_bound(arr[i]);
        if (it1!=s.end())
        {
    	    cout<<(*it1)<<" ";
        }
		else
		{
			cout<<"-1 ";
		}
		s.insert(arr[i]);
	}
}

int main(int argc, char const *argv[])
{
	int arr[]={30,20,10};
	printceil(arr,3);
	return 0;
}