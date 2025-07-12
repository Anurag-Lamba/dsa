#include<bits/stdc++.h>
using namespace std;

void func(int n,char A,char B,char C)
{
	if (n==1)
	{
        cout<<"move disc "<<n<<" from "<<A<<" to "<<C<<endl; 
        return;
	}
	func(n-1,A,C,B);
	cout<<"move disc "<<n<<" from "<<A<<" to "<<C<<endl;
	func(n-1,B,A,C);
	return ;
}

int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
	char d='A';
	char b='B';
	char c='C';
    func(a,d,b,c);
	return 0;
}

//SO TOTAL ((2^n)-1) STEPS FOR N  DISC