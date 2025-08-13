#include <bits/stdc++.h>
using namespace std;

#define vi vector<int>
#define vvi vector<vector<int>>
#define rep(i, a, b) for (int i = a; i < b; i++)

void max_value(vi a){
    int n=a.size();
    int sum=0;
    vvi dp(n,vi(n,-1));
    for(int gap=0;gap<n;gap++){
        for(int l=0,r=gap;r<n;r++,l++){
            if(l+2<=r)
            dp[l][r]=max(a[l]+min(dp[l+2][r],dp[l+1][r-1]),a[r]+min(dp[l][r-2],dp[l+1][r-1]));
            else
            dp[l][r]=max(a[l],a[r]);
        }
    }
    cout<<dp[0][n-1];
}

int main()
{
    freopen("../string/output.txt", "w", stdout);
     
    vi a={1,2,3,4};
    max_value(a);
    return 0;
}