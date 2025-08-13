#include <bits/stdc++.h>
using namespace std;

int main()
{

    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    /*
    sample input
19 3
0 0 1 1 0 0 1 1 1 0 1 1 0 0 0 1 1 1 1
    
    expected output: 10
     */

    int n, k;
    cin >> n >> k;
    vector<int> v(n);
    for (auto &i : v)
        cin >> i;
    int count = 0;
    int i = 0, ans = 0;
    for (int j = 0; j < n; j++)
    {
        if (v[j] == 0)
            count++;
        while (count > k)
        {
            if (v[i] == 0)
                count--;
            i++;
        }
        ans = max(ans, j - i + 1);
    }
    cout << ans;

    return 0;
}