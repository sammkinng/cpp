#include <bits/stdc++.h>
using namespace std;

#define vb vector<bool>
#define vi vector<int>
#define vvb vector<vector<bool>>
#define rep(i, a, b) for (int i = a; i < b; i++)

int main()
{
    freopen("input.txt", "r", stdin);
    freopen("../string/output.txt", "w", stdout);

    vi v = {1, 2, 3, 5, 12,1};
    int n = v.size();
    int sum = 0;
    sum = accumulate(v.begin(), v.end(), sum);

    vvb dp(n, vb(sum / 2 + 1, false));
    rep(i, 0, n)
    {
        rep(j, 0, sum / 2 + 1)
        {
            if (i == 0 || j == 0)
            {
                dp[i][j] = true;
                continue;
            }
            if (dp[i - 1][j])
                dp[i][j] = true;
            else if (j >= v[i])
            {
                dp[i][j] = dp[i - 1][j - v[i]];
            }
        }
    }
    int psum = 0;

    for (int j = sum / 2; j >= 0; j--)
        if (dp[n - 1][j])
        {
            psum = j;
            break;
        }

    cout << (sum-2 * psum );

    return 0;
}