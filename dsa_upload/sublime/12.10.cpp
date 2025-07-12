#include<bits/stdc++.h>
using namespace std;

int prec(char c)
{
	if (c=='^')
	{
		return 6;
	}
	if (c=='*')
	{
		return 5;
	}
	if (c=='/')
	{
		return 4;
	}
	if (c=='+')
	{
		return 3;
	}
	if (c=='-')
	{
		return 2;
	}
	return -1;
}

void  postfix(string str)
{
	stack<char>s;
	s.push('#');
	for (int i = 0; i < str.length(); ++i)
	{
		if ((str[i]>='a') && (str[i]<='z'))
		{
			cout<<str[i];
		}
		else if (str[i]=='(')
		{
			s.push(str[i]);
		}
		else if (str[i]==')')
		{
			while(s.top()!='(')
			{
				cout<<s.top();
				s.pop();
			}
			s.pop();
		}
		else
		{
			if (s.top()=='#')
			{
				s.push(str[i]);
			}
			else
			{
				if (prec(str[i])>prec(s.top()))
			    {
				    s.push(str[i]);
			    }
			    else if (prec(str[i])<prec(s.top()))
			    {
				     cout<<s.top();
				     s.pop();
				     i--;
			     }
			     else
			     {
			     	s.push(str[i]);
			     }
			}
		}
	}
	while(s.top()!='#')
	{
		cout<<s.top();
		s.pop();
	}
	return ;
}

int main(int argc, char const *argv[])
{
	string s;
	cin>>s;
	postfix(s);
	return 0;
}