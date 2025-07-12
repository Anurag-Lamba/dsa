#include<bits/stdc++.h>
using namespace std;

void func(string s,int a,int k)
{
	if (k==(a/2))
	{
		cout<<"yes";
		return;
	}
    if(s[k]==s[a-k-1])
    {
    	k++;
    	func(s,a,k);
    }
    else
    	cout<<"no";
}


int main(int argc, char const *argv[])
{
	string str;
	getline(cin,str);
	int b=str.length();
	int k=0;
    func(str,b,k);
	return 0;
}