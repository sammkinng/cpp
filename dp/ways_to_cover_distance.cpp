#include <bits/stdc++.h>
using namespace std;

#define vi vector<int>
// #define vvi vector<vector<int>>
#define rep(i, a, b) for (int i = a; i < b; i++)

int main()
{
    freopen("../string/output.txt", "w", stdout);

    int n = 5;
    vi dp(3);
    dp[0] = 1;
    dp[1] = 1;
    dp[2] = 2;
    rep(i, 3, n + 1)
    {
        dp[i%3] = dp[(i - 1)%3] + dp[(i - 2)%3] + dp[(i - 3)%3];
    }

    cout << dp[n%3];

    return 0;
}