#include<bits/stdc++.h>
using namespace std;

int checkprime(int a)
{
	int count=1;
	if(a==1)
	{
        count=1;
	}
	else if((a==2) || (a==3))
	{
        count=0;
	}
	else
	{
		if (((a+1)%6==0) ||  ((a-1)%6==0))
		{
			count=0;
		}
		else
		{
			count=1;
		}
	}
    return count;
}

void func1(int a)///MY SOLN
{
	for (int i = 2; i <=a; ++i)
	{
		if (checkprime(i)==0)
		{
			cout<<i<<" ";
		}
	}
}

void func2(int a)///sieve of  ERATORTHENES///BETTER SOL
{
    for (int i = 0; i <=a; ++i)
    {
    	if ((i==2)||(i==3)||(i==5))
    	{
    		cout<<i<<" ";
    	}
    	else if ((i==1)||(i%2==0)||(i%3==0)||(i%5==0))
    	{
    		continue;
    	}
    	else
    	{
    		cout<<i<<" ";
    	}
    }
    cout<<endl;
    return;
}

void SieveOfEratosthenes(int n)
{
    // Create a boolean array "prime[0..n]" and initialize
    // all entries it as true. A value in prime[i] will
    // finally be false if i is Not a prime, else true.
    bool prime[n+1];
    memset(prime, true, sizeof(prime));
  
    for (int p=2; p*p<=n; p++)
    {
        // If prime[p] is not changed, then it is a prime
        if (prime[p] == true)
        {
            // Update all multiples of p
            for (int i=p*2; i<=n; i += p)
                prime[i] = false;
        }
    }
  
    // Print all prime numbers
    for (int p=2; p<=n; p++)
       if (prime[p])
          cout << p << " ";
}

int main(int argc, char const *argv[])
{
	int n;
	cin>>n;
	func2(n);
	SieveOfEratosthenes(n);
	return 0;
}