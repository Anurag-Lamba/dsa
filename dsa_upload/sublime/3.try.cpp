// #include<bits/stdc++.h>
// using namespace std;

// int func(int a[],int b)
// {
// 	for (int i = 31; i>=0; i--)
// 	{
// 		/* code */

// 	}
// }

// int main(int argc, char const *argv[])
// {
// 	int a;
// 	cin>>a;
// 	int b[a];
// 	for (int i = 0; i <a; ++i)
// 	{
// 		/* code */
// 		cin>>b[i];
// 	}
//     cout<<func(b,a);
// 	return 0;
// }


// CPP Program to find maximum XOR value of a pair
#include<bits/stdc++.h>
using namespace std;

// Utility function to check number of elements
// having set msb as of pattern
int checkBit(int pattern, int arr[], int n)
{
	int count = 0;
	for (int i = 0; i < n; i++)
		if ((pattern & arr[i]) == pattern)
			count++;
	return count;
}

// Function for finding maximum and value pair
int maxAND (int arr[], int n)
{
	int res = 0, count;

	// iterate over total of 32bits from msb to lsb
	for (int bit = 31; bit >= 0; bit--)
	{
		// find the count of element having set msb
		count = checkBit(res | (1 << bit),arr,n);

		// if count >= 2 set particular bit in result
		if ( count >= 2 )	
			res |= (1 << bit);	
	}

	return res;
}

// Driver function
int main()
{
	int arr[] = {4, 6, 24, 16};
	int n = sizeof(arr)/sizeof(arr[0]);
	cout << "Maximum AND Value = " << maxAND(arr,n);
	return 0;
}
