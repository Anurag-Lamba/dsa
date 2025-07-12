#include<bits/stdc++.h>
using namespace std;

int right(int a)
{
	int i=0;
	while((1<<i)<=a)
	{
        i++;
	}
	return i-1;
}
int func(int a)
{
     int b=0;
     int z=a;
     int x=right(a);
     while(z>0)
     {
        if(((a>>x)&1)==1)
        {
           if (((b>>(x+1))&1)==0)
     	  {
     		  int d=1;
     		  d=d<<x;
               b=b|d;
     	  }
     	  else 
     	  {
     		  int d=0;
     		  d=d<<x;
               b=b|d;
     	  }
        }
        else
        {
     	  if (((b>>(x+1))&1)==1)
     	  {
     		  int d=1;
     		  d=d<<x;
               b=b|d;
     	  }
     	  else 
     	  {
     		  int d=0;
     		  d=d<<x;
               b=b|d;
     	  }
        }
        x--;
        z=z>>1;
     }
     return b;
}
int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
    cout<<func(a);
	return 0;
}