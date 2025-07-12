#include<bits/stdc++.h>
using namespace std;

void bubblesort(int a[],int b)
{
	bool swapped;
	for (int i = 0; i <b-1; ++i)
	{
		swapped=false;
		for (int j = 0; j <b-1-i; ++j)
		{
			if (a[j]>a[j+1])
			{
				swap(a[j],a[j+1]);
				swapped=true;
			}
		}
		if (swapped==false)
		{
			break;
		}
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
    bubblesort(b,a);
    for (int i = 0; i < a; ++i)
    {
    	cout<<b[i]<<" ";
    }
	return 0;
}