#include<bits/stdc++.h>
using namespace std;

void func(string s,string curr,int k)
{
    if (k==s.length())
    {
    	cout<<curr<<endl;
    	return;
    }
    func(s,curr,k+1);
    func(s,curr+s[k],k+1);
    
}

int main(int argc, char const *argv[])
{
	string str;
	getline(cin,str);
	int l=str.length();
	string curr = "";
	int k=0;
    func(str,curr,k);
	return 0;
}