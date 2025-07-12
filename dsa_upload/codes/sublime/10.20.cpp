#include<bits/stdc++.h>
using namespace std;


void func(int n)
{
	string s="";
	while(n>0)
	{
        int x=n%4;
        if (x==0)
        {
        	s.insert(0,"7");
        }
        else if (x==1)
        {
        	s.insert(0,"2");
        }
        else if (x==2)
        {
        	s.insert(0,"3");
        }
        else
        {
        	s.insert(0,"5");
        }
        n=n/4;

	}
	cout<<s;
}



int main(int argc, char const *argv[])
{
	int n;
	cin>>n;
	func(n);
	return 0;
}