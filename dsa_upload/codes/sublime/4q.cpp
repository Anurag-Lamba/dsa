#include<bits/stdc++.h>
using namespace std;

void func(string s,int k)
{
    if (k==s.length()-1)
    {
    	cout<<s<<endl;
    	return;
    }
    for (int i = k; i <s.length() ; ++i)
    {
    	swap(s[k],s[i]);
    	func(s,k+1);
    	swap(s[k],s[i]);
    }
    
}

int main(int argc, char const *argv[])
{
	string str;
	getline(cin,str);
	int k=0;
    func(str,k);
	return 0;
}