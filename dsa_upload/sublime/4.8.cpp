#include<bits/stdc++.h>
using namespace std;



int func(int a,int k,int A[])///MY SOLN ,WORK WELL
{
     
     if (k>a)
     {
     	return 1;
     }
     int b[a];
     for (int i = 0; i <a; ++i)
     {
     	b[i]=5;
     }
     for (int i = k-1; i <a; i=i+k)
     {
     	if (A[i]==a)
     	{
     		return 0;
     	}
     	A[i]=-1;
     } 
     int i=0;int l;
     l=0;
     while(i<a)
     {
          if (A[i]!=-1)
          {
          	  b[l]=A[i];
          	  l++;
          }
          i++;
     }
     return func(a,k+1,b);
}

bool islucky(int n)
{
	int static count=2;
	if (count>n)
	{
		return 1;
	}
	if ((n%count)==0)
	{
		return 0;
	}
	n=n-(n/count);
	count++;
	islucky(n);
}


int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
	int k=2;
	int A[a];
	for (int i =0 ; i <a ; ++i)
	{
		 A[i]=i+1;
	}
	//cout<<func(a,k,A);
	cout<<islucky(a);
	return 0;
}