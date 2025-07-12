
#include<bits/stdc++.h>
using namespace std;

int func(int a[],int n)
{
    sort(a,a+n);
        int count=1;
        for(int i=0;i<n;i++)
        {
            if(a[i]<count)
            {
                continue;
            }
            else
            {
                if(a[i]==count)
                {
                    count++;
                    continue;
                }
                else
                {
                    return count;
                }
            }
        }

        return count;
}

int main(int argc, char const *argv[])
{
	int b;
	cin>>b;
	int a[b];
	for (int i = 0; i < b; ++i)
	{
		cin>>a[i];
	}
	cout<<func(a,b);
	return 0;
}