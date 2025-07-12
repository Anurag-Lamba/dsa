#include<bits/stdc++.h>
using namespace std;

int func(char str[],int n)
{
	stack<int>s;
	for (int i = 0; i < n; ++i)
	{
		if ((str[i]>='0') && (str[i]<='9'))
		{
			s.push(int(str[i]-'0'));
		}
		else
		{
             char ch=str[i];
             int x=s.top();
             s.pop();
             int y=s.top();
             s.pop();
             if (ch=='+')
             {
             	s.push(x+y);
             }
             if (ch=='-')
             {
             	s.push(x-y);
             }
             if (ch=='*')
             {
             	s.push(x*y);
             }
             if (ch=='/')
             {
             	s.push(x/y);
             }
		}
	}
	return s.top();
}

int main(int argc, char const *argv[])
{
	int n;
	cin>>n;
	char s[n];
	for (int i = 0; i < n; ++i)
	{
		cin>>s[i];
	}
	cout<<func(s,n);
	return 0;
}