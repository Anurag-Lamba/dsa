#include<bits/stdc++.h>
using namespace std;
static bool mycmp(pair<int,int>&p1,pair<int,int>&p2)
{
    if(p1.first==p2.first)
    {
        return p1.second<p2.second;
    }
    return p1.first<p2.first;
}
    vector<int> maxMeetings(int N,vector<int> &S,vector<int> &F)
    {
        vector<pair<int,int>>p(N);
        for(int i=0;i<N;i++)
        {
           p[i].first=F[i];
           p[i].second=i;
        }
        sort(p.begin(),p.end(),&mycmp);
        vector<int>res;
        res.push_back(p[0].second+1);
        int prev=p[0].first;
        for(int i=1;i<N;i++)
        {
            if(prev<S[p[i].second])
            {
                res.push_back(p[i].second+1);
                prev=p[i].first;
            }
        }
        sort(res.begin(),res.end());
        return res;
    }

int main(int argc, char const *argv[])
{
    int n;
        cin>>n;
        vector<int> S(n),F(n);
        for(int i=0;i<n;i++){
            cin>>S[i];
        }
        for(int i=0;i<n;i++){
            cin>>F[i];
        }
        vector<int> ans=maxMeetings(n,S,F);
        for(int i=0;i<ans.size();i++){
            cout<<ans[i];
            if(i!=ans.size()-1){
                cout<<" ";
            }
        }
        cout<<endl;
    return 0;
}