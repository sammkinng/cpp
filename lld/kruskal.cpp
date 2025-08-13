#include <bits/stdc++.h>
using namespace std;

int parent[1001];
int sz[1001];

void makeset(int v)
{
    parent[v] = v;
    sz[v] = 1;
}
int findset(int v)
{
    if (parent[v] == v)
        return v;
    return parent[v] = findset(parent[v]);
}

void unionset(int a, int b)
{
    a = findset(a);
    b = findset(b);
    if (a != b)
    {
        if (sz[b] > sz[a])
            swap(a, b);
        parent[b] = a;
        sz[a] += sz[b];
    }
}

int kruskal(vector<vector<int>> &adj)
{
    int ans = 0;
    sort(adj.begin(), adj.end());
    for (int i = 0; i < 12; i++)
    {
        int a = findset(adj[i][1]);
        int b = findset(adj[i][2]);
        if (a == b)
            continue;
        unionset(a, b);
        ans += adj[i][0];
    }
    return ans;
}

int main()
{

    // w,edh1,egde2
    vector<vector<int>> adj = {
        {1, 1, 2}, {4, 1, 3}, {3, 3, 4}, {2, 2, 4}, {2, 2, 6}, {3, 2, 5}, {4, 4, 5}, {2, 5, 6}, {6, 6, 7}, {2, 6, 8}, {3, 8, 9}, {5, 7, 9}};

    for (int i = 0; i < 1001; i++)
        makeset(i);

    cout << kruskal(adj);

    return 0;
}