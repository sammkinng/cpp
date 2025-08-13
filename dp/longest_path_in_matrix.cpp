#include <bits/stdc++.h>
using namespace std;

#define vi vector<int>
#define vvi vector<vector<int>>
#define rep(i, a, b) for (int i = a; i < b; i++)

int dfs(vvi mat, int m, int n, int i, int j, vvi &dp, vvi dir)
{
    if (i < 0 || i >= m || j < 0 || j >= n)
        return 0;
    if (dp[i][j])
        return dp[i][j];
    int curr = 1;
    for (auto p : dir)
    {
        int x = 1 + p[0];
        int y = 1 + p[1];
        if (x < 0 || x >= m || y < 0 || y >= n)
            continue;
        if (mat[x][y] <= mat[i][j])
            continue;
        curr = max(curr, 1 + dfs(mat, m, n, x, y, dp, dir));
    }
    dp[i][j] = curr;
    return curr;
}

void longest_path(vvi mat)
{
    int m = mat.size();
    int n = mat[0].size();
    int maxLength = 1;
    vvi dp(m, vi(n, 0));
    vvi dir = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}};
    rep(i, 0, m)
        rep(j, 0, n)
            maxLength = max(maxLength, dfs(mat, m, n, i, j, dp, dir));
    cout << maxLength << endl;
}

int main()
{
    freopen("../string/output.txt", "w", stdout);
    vvi v = {{1, 2, 9}, {4, 3, 8}, {2, 6, 7}};
    longest_path(v);

    return 0;
}