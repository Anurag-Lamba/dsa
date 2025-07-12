#include<iostream>
using namespace std;

int main(int argc, char const *argv[])
{
	int x=3;
	int y=6;
	cout<<(x&y)<<endl;///bitwise AND
	cout<<(x|y)<<endl;///bitwise OR
	cout<<(x^y)<<endl;///bitwise XOR

	return 0;
}