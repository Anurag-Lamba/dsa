#include<bits/stdc++.h>
using namespace std;

void printpowerset(string str)
{
	int n=str.length();
	int powsize=pow(2,n);
	for (int i = 0; i < powsize; ++i)
	{
		/* code */
		for (int j = 0; j <n; ++j)
		{
			/* code */
			if ((i&(1<<j))!=0)
			{
				/* code */
				cout<<str[j];
			}
		}
		cout<<endl;
	}
}

int main(int argc, char const *argv[])
{
	string s;
	cin>>s;
	//cout<<s;
	printpowerset(s);
	return 0;
}