#include <bits/stdc++.h>
using namespace std;

#define vi vector<int>
#define vvi vector<vector<int>>
#define rep(i,a,b) for(int i=a;i<b;i++)

int main()
{
    freopen("input.txt", "r", stdin);
    freopen("../string/output.txt", "w", stdout);

    vi s={10,22,9,33,21,50,52,60,80};

    int n=s.size();
    vi dp(n,1);
    int ans=0;
    rep(i,1,n){
        rep(j,0,i){
            if(s[i]>s[j])
            dp[i]=max(dp[i],1+dp[j]);
        }
        ans=max(ans,dp[i]);
    }

    cout<<ans<<endl;


return 0;}