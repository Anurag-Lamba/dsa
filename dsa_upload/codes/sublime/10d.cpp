#include<bits/stdc++.h>
using namespace std;

void palindrome(string str)//O(n),O(1)
{
	int l=str.length();
    bool flag=true;
	for (int i = 0; i <(l/2); ++i)
	{
		if (str[i]!=str[l-i-1])
		{
			flag= false;
			break;
		}
	}
	if (flag==true)
	{
		cout<<"YES";
	}
	else
	{
		cout<<"NO";
	}
	return;
}

void palindrome2(string str)//O(n),O(n)
{
	string rev=str;
	reverse(rev.begin(),rev.end());
    
	if (str==rev)
	{
		cout<<"YES";
	}
	else
	{
		cout<<"NO";
	}
	return;
}

int main(int argc, char const *argv[])
{
	string str;
	cin>>str;
	palindrome2(str);
	return 0;
}