#include<bits/stdc++.h>
using namespace std;

void large(string s,string &max,int index,int k)
{
    if  (k==0)
    {
    	return ;
    }
    char maxi=s[index];
    for (int i = index+1; i < s.length(); ++i)
    {
    	if (s[i]>maxi)
    	{
    		maxi=s[i];
    	}
    }
    if (maxi!=s[index])
    {
    	k--;
    }
    int pos=s.length()-1;
    for(int i=s.length()-1;i>=index;i--)
    {
         if (s[i]==maxi)
         {
         	swap(s[index],s[i]);
         	if (s>max)
         	{
         		max=s;
         	}
         	//cout<<index<<" "<<i<<" "<<k<<" "<<max<<" "<<s<<endl;
         	large(s,max,index+1,k);
         	swap(s[index],s[i]);

         }
    }

}

int main(int argc, char const *argv[])
{
	int k;
    cin>>k;
    string s;
    cin>>s;
    string max=s;
    large(s,max,0,k);
    cout<<max;
	return 0;
}