#include<bits/stdc++.h>
using namespace std;



void func(int a,char A,char B,char C)
{
	if (a==1)
	{
		cout<<"mov disc "<<a<<" from "<<A<<" to "<<C<<endl;
		return;
	}
	func(a-1,A,C,B);
	cout<<"mov disc "<<a<<" from "<<A<<" to "<<C<<endl;
	func(a-1,B,A,C);

}

int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
	char A='A';
	char B='B';
	char C='C';
	func(a,A,B,C);
	return 0;
}