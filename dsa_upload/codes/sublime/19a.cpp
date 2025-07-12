#include<bits/stdc++.h>
using namespace std;

int min_coin(int amount,int coin[],int n_coin)
{
	sort(coin,coin+n_coin,greater<int>());
	int i=0;
	int res=0;
	while(amount!=0 )
	{
        int x=amount/coin[i];
        if (x==0)
        {
        	i++;
        	continue;
        }
        res+=x;
        cout<<coin[i]<<" - "<<x<<"\n";
        amount=amount-(x*coin[i]);
        i++;
	}
	return res;
}

int main(int argc, char const *argv[])
{
	int n_coin;
	cin>>n_coin;
	int coin[n_coin];
	for (int i = 0; i < n_coin; ++i)
	{
		cin>>coin[i];
	}
	int amount;
	cin>>amount;
	cout<<min_coin(amount,coin,n_coin);
	return 0;
}