#include<bits/stdc++.h>
using namespace std;

void func(int a[],int b,string s,int k )
{
	if(k==b)
	{
		cout<<s<<" ";
	}
	if(a[k]==2)
	{
        s[k]='A';
        k++;
        func(a,b,s,k);
        k--;
        s[k]='B';
        k++;
        func(a,b,s,k);
        k--;
        s[k]='C';
        k++;
        func(a,b,s,k);
        k--;

	}
	if(a[k]==3)
	{
		s[k]='D';
        k++;
        func(a,b,s,k);
        k--;
        s[k]='E';
        k++;
        func(a,b,s,k);
        k--;
        s[k]='F';
        k++;
        func(a,b,s,k);
        k--;
	}
	if(a[k]==4)
	{
		s[k]='G';
        k++;
        func(a,b,s,k);
        k--;
        s[k]='H';
        k++;
        func(a,b,s,k);
        k--;
        s[k]='I';
        k++;
        func(a,b,s,k);
        k--;
	}
	if(a[k]==5)
	{
		s[k]='J';
        k++;
        func(a,b,s,k);
        k--;
        s[k]='K';
        k++;
        func(a,b,s,k);
        k--;
        s[k]='L';
        k++;
        func(a,b,s,k);
        k--;
	}
	if(a[k]==6)
	{
        s[k]='M';
        k++;
        func(a,b,s,k);
        k--;
        s[k]='N';
        k++;
        func(a,b,s,k);
        k--;
        s[k]='O';
        k++;
        func(a,b,s,k);
        k--;
	}
	if(a[k]==7)
	{
		s[k]='P';
        k++;
        func(a,b,s,k);
        k--;
        s[k]='Q';
        k++;
        func(a,b,s,k);
        k--;
        s[k]='R';
        k++;
        func(a,b,s,k);
        k--;
        s[k]='S';
        k++;
        func(a,b,s,k);
        k--;
	}
	if(a[k]==8)
	{
		s[k]='T';
        k++;
        func(a,b,s,k);
        k--;
        s[k]='U';
        k++;
        func(a,b,s,k);
        k--;
        s[k]='V';
        k++;
        func(a,b,s,k);
        k--;
	}
	if(a[k]==9)
	{
		s[k]='W';
        k++;
        func(a,b,s,k);
        k--;
        s[k]='X';
        k++;
        func(a,b,s,k);
        k--;
        s[k]='Y';
        k++;
        func(a,b,s,k);
        k--;
        s[k]='Z';
        k++;
        func(a,b,s,k);
        k--;
	}

}

int main(int argc, char const *argv[])
{
	int a;
	cin>>a;
	int b[a];
	for (int i = 0; i < a; ++i)
	{
		cin>>b[i];
	}
	string s(a,'*');
	int k=0;

	func(b,a,s,k);
	return 0;
}