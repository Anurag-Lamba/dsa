#include<bits/stdc++.h>
using namespace std;


bool safer(string &s,int l,int i,int r)
{
    // If previous character was 'A' and character
    // is 'B', then do not proceed and cut down
    // the recursion tree.
    if (l!=0 && s[l-1]=='A' && s[i]=='B')
    {
        return false;
    }
    // This condition is explicitly required for
    // cases when last two characters are "BA". We
    // do not want them to swapped and become "AB"
    if (r==l+1 && s[l]=='B' && s[i]=='A')
    {
        /* code */
        return false;
    }
    if (r==l+1 && l==i && s[l]=='A' && s[r]=='B')
    {
        /* code */
        return false;
    }
    return true;
}
void func(string &s,int l,int r)
{
    if (l==r)
    {
        cout<<s<<endl;
        return;
    }
    for (int i = l; i <=r; i++)
    {
        if (safer(s,l,i,r)==true)
        {
            swap(s[l],s[i]);
            func(s,l+1,r);
            swap(s[l],s[i]);
        }
    }
}

int main(int argc, char const *argv[])
{
    string s;
    cin>>s;
    func(s,0,s.length()-1);
    return 0;
}