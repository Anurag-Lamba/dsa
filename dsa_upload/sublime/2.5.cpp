#include<bits/stdc++.h>
using namespace std;

# define M_PI  3.1415926535897

long long findDigits(int n)
{
    // factorial of -ve number
    // doesn't exists
    if (n < 0)
        return 0;
 
    // base case
    if (n <= 1)
        return 1;
 
    // Use Kamenetsky formula to calculate
    // the number of digits
    double x = ((n * log10(n /exp(1)) +
                 log10(2 *M_PI * n) /
                 2.0));
 
    return floor(x) + 1;
}



int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
	cout<<findDigits(a);
	return 0;
}