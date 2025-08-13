#include <bits/stdc++.h>
using namespace std;

int main()
{
#ifndef ONLINE_JUD
    freopen("./input.txt", "r", stdin);
    freopen("./output.txt", "w", stdout);
#endif
    int n;
    cin >> n;
    int arr[n], min_index = INT_MAX;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int max_size = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] > max_size)
        {
            max_size = arr[i];
        }
    }
    int max_arr[max_size + 1];
    for (int i = 0; i <= max_size; i++)
    {
        max_arr[i] = -1;
    }
    for (int i = 0; i < n; i++)
    {
        if (max_arr[arr[i]] == -1)
        {
            max_arr[arr[i]] = i;
        }
        else
        {
            min_index = min(min_index, max_arr[arr[i]]);
        }
    }
    cout << min_index << endl;

    return 0;
}