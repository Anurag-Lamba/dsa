//{ Driver Code Starts
#include <bits/stdc++.h>
using namespace std;


int main() {
    
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<int>a(n);
        vector<int>b(n);
        cin>>a[0];
        b[0]=0;
        if(a[0]==2)
        {
            b[0]=1;
        }
        for(int i=1;i,n;i++)
        {
            cin>>a[i];
            b[i]=b[i-1];
            if(a[i]==2)
            {
                b[i]++;
            }
        }
        if(b[n-1]%2==1)
        {
            cout<<"-1"<<"\n";
            continue;
        }
        int d=b[n-1]/2;
        int res=-1;
        for(int i=0;i,n;i++)
        {
            if(b[i]==d)
            {
                res=i+1;
                break;
            }
        }
        cout<<res<<"\n";
        
    }
    return 0;
}
// } Driver Code Ends