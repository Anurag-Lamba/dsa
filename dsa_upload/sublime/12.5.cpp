#include<bits/stdc++.h>
using namespace std;

void func(string s)
{
    stack<char>as;
    int count=0;
    as.push('1');
    //as.push(s[s.length()-1]);
	for (int i =s.length()-1; i>=0; i--)
	{
		if (as.top()==s[i]) 
		{
			as.pop();
			count++;
		}
		else
		{
            as.push(s[i]);
		}
	}
	while(as.top()!='1')
	{
		cout<<as.top();
		as.pop();
	}
	return ;
}

int main(int argc, char const *argv[])
{
	string s;
	cin>>s;
	func(s);
	return 0;
}