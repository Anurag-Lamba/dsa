#include<bits/stdc++.h>
using namespace std;


void reverse(char s[],int start,int end)
{
	while(start<=end)
	{
		swap(s[start],s[end]);
		start++;
		end--;
	}
	return ;
}

void bettersol(char str[],int n)
{
	int start=0,finish=0;
	for (int i = 0; i < n; ++i)
	{
		if (str[i]!=' ')
		{
			finish++;
		}
		else
		{
			reverse(str,start,finish-1);
			start=i+1;
			finish=i+1;
		}
	}
	reverse(str,start,n-1);
	reverse(str,0,n-1);
	return;
}

int main(int argc, char const *argv[])
{
	string x;
	getline(cin,x);
	int n=x.length();
	char str[n];
	for (int i = 0; i < n; ++i)
	{
		str[i]=x[i];
	}
	bettersol(str,n);
	for (int i = 0; i < n; ++i)
	{
		cout<<str[i];
	}
	
	return 0;
}