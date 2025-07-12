#include<bits/stdc++.h>
using namespace std;


void func(string s,int a[])
{
    for (int i = 0; i < s.length(); ++i)
    {
        cout<<a[s[i]-'a'];
    }
	return ;
}


int main(int argc, char const *argv[])
{
	string s;
	cin>>s;
    int a[26]={2,2,2,3,3,3,4,4,4,5,5,5,6,6,6,7,7,7,7,8,8,8,9,9,9,9};
	func(s,a);
	
	return 0;
}