 #include<bits/stdc++.h>
using namespace std;

int func(int a[],int b,int sum)
{
        if(b==0)
    	{
    		if (sum==0)
    		{
    			return 1;
    		}
    		return 0;
    	}
    	return func(a,b-1,sum-a[b-1])+func(a,b-1,sum);
}

int main(int argc, char const *argv[])
{
	int size,sum;
	cin>>size>>sum;
	int array[size];
	for (int i = 0; i <size; ++i)
	{
		cin>>array[i];
	}
    cout<<func(array,size,sum);
	return 0;
}