#include <bits/stdc++.h>
using namespace std;

#define vi vector<int>
#define vvi vector<vector<int>>
#define rep(i, a, b) for (int i = a; i < b; i++)

bool is_subset_sum(vi set, int sum, int n, vvi &dp)
{
    if (n <= 0)
        return false;
    if (sum == 0)
        return true;
    if (dp[sum][n - 1] != -1)
        return dp[sum][n - 1];
    if (sum < set[n - 1])
        return dp[sum][n - 1] = is_subset_sum(set, sum, n - 1, dp);
    return dp[sum][n - 1] = is_subset_sum(set, sum - set[n - 1], n - 1, dp) || is_subset_sum(set, sum, n - 1, dp);
}

int main()
{
    freopen("../string/output.txt", "w", stdout);
    vi set = {3, 34, 4, 1, 5, 2, 12};
    int sum = 16;
    int n = set.size();
    vvi dp(sum + 1, vi(n, -1));
    cout << is_subset_sum(set, sum, n, dp);
    return 0;
}