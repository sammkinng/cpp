#include <bits/stdc++.h>
using namespace std;

int knapsack(int value[],int weight[],int W,int n,vector<vector<int>>&dp){
    if(n==0 || W==0){
        return 0;
    }
    if(dp[W][n])
    return dp[W][n];
    if(weight[n-1]>W)
        dp[W][n]=knapsack(value,weight,W,n-1,dp);
        dp[W][n]=max((knapsack(value,weight,W-weight[n-1],n-1,dp)+value[n-1]),knapsack(value,weight,W,n-1,dp));
        return dp[W][n];
}

int main()
{
#ifndef ONLINE_JUD
    freopen("input.txt", "r", stdin);
    freopen("../string/output.txt", "w", stdout);
#endif
int value[3]={60,100,120};
int weight[3]={10,20,30};
vector<vector<int>> dp(51,vector<int>(4));
cout<<knapsack(value,weight,50,3,dp);

// cout<<pairing(ncin>>n;);

return 0;}