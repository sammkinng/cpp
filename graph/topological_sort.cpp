#include <bits/stdc++.h>
using namespace std;


void bfs(vector<vector<int>>arr, int n,int nod=1)
{
    vector<int>vis(n,0);
    queue<int> q;
    q.push(nod);
    vis[nod] = 1;

    while (!q.empty())
    {
        int a = q.front();
        q.pop();
        cout << a << " ";
        for (int i=1;i<n;i++)
        {
            if (!vis[i] && arr[a][i])
            {
                q.push(i);
                vis[i] = 1;
            }
        }
    }
}

void print_graph(vector<vector<int>> a,int n)
{
    for (int i=1;i<n;i++)
    {   cout<<i<<":";
        for(int j=1;j<n;j++)
        if(a[i][j])
        cout<<" "<<j;
        cout<<endl;
    }
}

void dfs(vector<vector<int>> a,vector<int> &vis,int n,int nod=1)
{
    vis[nod] = 1;
    cout << nod << " ";
    for (int i=1;i<=n;i++)
        if (!vis[i] && a[nod][i])
            dfs(a,vis,n,i);
}

int main()
{
    freopen("../input.txt", "r", stdin);
    freopen("../output.txt", "w", stdout);
    
    int n,m;cin>>n>>m;

    vector<vector<int>>a(n+1,vector<int>(n+1,0));
    vector<int>ind(n+1,0);

    for(int i=0;i<m;i++){
        int p,q;
        cin>>p>>q;
        a[p][q]=1;
        //next line is to calculate indegree
        ind[q]++;
        //comment next line in case of directed
        // a[q][p]=1;
    }

    print_graph(a,n+1);
    vector<int>vis(n+1,0);
    cout<<"dfs:";
    dfs(a,vis,n,4);
    cout<<endl<<"bfs:";
    bfs(a,n+1,4);
    cout<<endl<<"toplogical:";
    queue<int>q;
    for(int i=1;i<n+1;i++)
    if(!ind[i])
    q.push(i);
    
    while(!q.empty()){
        int x=q.front();
        q.pop();
        cout<<x<<" ";
        for(int i=1;i<n+1;i++){
            if(a[x][i])
            {
                ind[i]--;
                if(ind[i]==0)
                q.push(i);
            }
        }
    }

    return 0;
}
