#include <bits/stdc++.h>
using namespace std;

// time comp: log(n!) it is better than n^2 and nlogn

int main()
{

    // freopen("../input.txt", "r", stdin);
    freopen("../output.txt", "w", stdout);

    int arr[] = {5, 2, 4, 7};

    priority_queue<int, vector<int>, greater<int>> minheap;

    for (auto i : arr)
        minheap.push(i);
    int ans = 0;
    while (minheap.size() > 1)
    {
        int f1 = minheap.top();
        minheap.pop();
        int f2 = minheap.top();
        minheap.pop();
        ans += f1 + f2;
        minheap.push(f1 + f2);
    }

    cout << ans;

    return 0;
}