#include<bits/stdc++.h>
using namespace std;


int func(string s)
{
	int res=0;
	int num=0;
	for (int i = 0; i < s.length(); ++i)
	{
			if ((s[i]>'0') && (s[i]<='9'))
			{
				if ((s[i+1]>'0') && (s[i+1]<='9'))
				{
					num=(num+int(s[i]-'0'))*10;
					cout<<num<<endl;
				}
				else
				{
                      num=num+int(s[i]-'0');
                      res=res+num;
                      num=0;
                      cout<<res<<" ";
				}
			}
	}
	
	return res;
}



int main(int argc, char const *argv[])
{
	string str1;
	cin>>str1;
	cout<<func(str1);
	return 0;
}