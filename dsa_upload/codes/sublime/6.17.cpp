//INCOMPLETE

#include<bits/stdc++.h>
using namespace std;

void func(int a[],int b,int c)
{
    int low=0;
    int high=0;
    int sum=a[0];
    int k=1;
    for (int i = 1; k <b; ++i)
    {
        if (sum==c)
        {
            cout<<low<<" "<<high<<endl;
            return;
        }
        if (sum<c)
        {
            sum+=a[k];
            high=k;
            k++;
        }
        if (sum>c)
        {
            sum=sum-a[low];
            low++;
        }
        cout<<i<<" after  "<<sum<<" "<<low<<" "<<high<<endl;
    }
}



int main(int argc, char const *argv[])
{
	int b,c;
	cin>>b>>c;
	int a[b];
	for (int i = 0; i < b; ++i)
	{
		cin>>a[i];
	}
	func(a,b,c);
	return 0;
}