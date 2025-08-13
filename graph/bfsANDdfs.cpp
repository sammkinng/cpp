#include <bits/stdc++.h>
using namespace std;

#define mimb unordered_map<int, unordered_map<int,bool>>
#define vi vector<int>
#define mb unordered_map<int, bool>
#define rep(i, a, b) for (int i = a; i < b; i++)

void bfs(mimb adj, int nod)
{
    mb vis;
    queue<int> q;
    q.push(nod);
    vis[nod] = true;

    while (!q.empty())
    {
        int a = q.front();
        q.pop();
        cout << a << " ";
        for (auto i : adj[a])
        {
            if (!vis.count(i.first))
            {
                q.push(i.first);
                vis[i.first] = true;
            }
        }
    }
}

void print_graph(mimb adj)
{
    for (auto i : adj)
    {
        cout << i.first << " : ";
        for (auto j : i.second)
            cout << j.first << " ";
        cout << endl;
    }
}

void make_graph(mimb &adj)
{
    int  m;
    cin  >> m;
    rep(i, 0, m)
    {
        int x, y;
        cin >> x >> y;
        if (adj.count(x))
            adj[x][y]=true;
        else
            adj[x] = {{y,true}};
        if (adj.count(y))
            adj[y][x]=true;
        else
            adj[y] = {{x,true}};
    }
}

void dfs(mimb adj, int nod, mb &vis)
{
    vis[nod] = true;
    cout << nod << " ";
    for (auto i : adj[nod])
        if (!vis.count(i.first))
            dfs(adj, i.first, vis);
}

int main()
{
    freopen("../input.txt", "r", stdin);
    freopen("../output.txt", "w", stdout);
    
    mimb adj;

    make_graph(adj);
    print_graph(adj);
    cout << "BFS : ";
    bfs(adj, 1);
    cout << endl
         << "DFS : ";
    mb vis;
    dfs(adj, 1, vis);
    return 0;
}