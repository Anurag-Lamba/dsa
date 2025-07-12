#include<bits/stdc++.h>
using namespace std;

void selectionsort(int a[],int b)
{
	for (int i = 0; i <b-1; ++i)
	{
		int min_index=i;
		for (int j = i+1; j < b; ++j)
		{
			if (a[j]<a[min_index])
			{
				min_index=j;
			}
		}
		swap(a[min_index],a[i]);
	}
	return;
}
int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
    int b[a];
    for (int i = 0; i < a; ++i)
    {
    	cin>>b[i];
    }
    selectionsort(b,a);
    for (int i = 0; i < a; ++i)
    {
    	cout<<b[i]<<" ";
    }
	return 0;
}