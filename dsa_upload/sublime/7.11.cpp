#include<bits/stdc++.h>
using namespace std;

void countsort(string s,int n)
{
    int count[26];
    for (int i = 0; i < 26; ++i)
    {
        count[i]=0;
    }
    for (int i = 0; i < n; ++i)
    {
        count[s[i]-'a']++;
    }
    for (int i = 1; i < 26; ++i)
    {
        count[i]=count[i-1]+count[i];
    }
    string output(n,'*');
    for (int i = n-1; i>=0; i--)
    {
        output[count[s[i]-'a']-1]=s[i];
        count[s[i]]--;
    }
    for (int i = 0; i < n; ++i)
    {
        s[i]=output[i];
    }
    cout<<s;
    return ;
}
int main(int argc, char const *argv[])
{
    string s;
    getline(cin,s);
    int l=s.length();
    countsort(s,l);
    return 0;
}