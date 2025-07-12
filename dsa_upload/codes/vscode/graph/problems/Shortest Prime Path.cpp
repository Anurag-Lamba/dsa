#include<bits/stdc++.h>
using namespace std;

bool isprime(int n)
{
    bool flag=1;
    for (int i = 2; i <= sqrt(n); i++)
    {
        if (n % i == 0)
        {
            flag = 0;
            break;
        }
    }
  
    if (n <= 1)
        flag = 0;
  
    return (flag==1);
}
    int solve(int Num1,int Num2)
    {   
        string s1=to_string(Num1);
        string s2=to_string(Num2);
        queue<pair<string,int>>q;
        vector<bool>visited(10000,false);
        q.push({s1,0});
        visited[Num1]=true;
        while(!q.empty())
        {
            string num=q.front().first;
            int count=q.front().second;
            q.pop();
            if(num==s2)
            {
                return count;
            }
            for(int i=0;i<4;i++)
            {
                char ch=num[i];
                for(int j=0;j<10;j++)
                {
                    if(j==0 && i==0)
                    {
                        continue;
                    }
                    num[i]=char(j+'0');
                    int x=stoi(num);
                    if(!visited[x] && isprime(x))
                    {
                        q.push({num,count+1});
                        visited[x]=true;
                    }
                }
                num[i]=ch;
            }
        }
        return -1;
    }

int main(int argc, char const *argv[])
{
    int Num1,Num2;
      cin>>Num1>>Num2;
      int answer=solve(Num1,Num2);
      cout<<answer<<endl;
    return 0;
}