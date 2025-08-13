#include <bits/stdc++.h>
using namespace std;

// time comp:log(n!) better than n^2 and nlogn

int seq_with_sum_atleast_k(int arr[], int n, int k)
{
    priority_queue<int, vector<int>> pq;
    int sum = 0, cnt = 0;
    for (int i = 0; i < n; i++)
        pq.push(arr[i]);
    while (!pq.empty())
    {
        sum += pq.top();
        pq.pop();
        cnt++;
        if (sum >= k)
            break;
    }
    if (sum < k)
        return -1;
    return cnt;
}

int main()
{

    // freopen("../input.txt", "r", stdin);
    freopen("../output.txt", "w", stdout);
    int arr[] = {1, 1, 3, 2, 8};
    cout << seq_with_sum_atleast_k(arr, 5, 12);
    return 0;
}