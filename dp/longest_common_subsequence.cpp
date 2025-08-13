#include <bits/stdc++.h>
using namespace std;

#define vi vector<int>
#define vvi vector<vector<int>>
#define rep(i,a,b) for(int i=a;i<b;i++)

int main()
{
    freopen("input.txt", "r", stdin);
    freopen("../string/output.txt", "w", stdout);

    string s1="rishabh";
    string s2="shubhi";

    int n=s1.size(),m=s2.size();
    vvi v(n+1,vi(m+1,-1));

    rep(i,0,n+1){
        rep(j,0,m+1){
            if(i==0 || j==0){
                v[i][j]=0;
                continue;
            }
            if(s1[i-1]==s2[j-1])
            v[i][j]=1+v[i-1][j-1];
            else
            v[i][j]=max(v[i-1][j],v[i][j-1]);
        }
    }
    cout<<v[n][m]<<endl;

return 0;}