#include <bits/stdc++.h>
using namespace std;

bool isSafe(int **maze,int x,int y,int n){
    if(x<n && y<n && maze[x][y]==1)
    return true;
    return false;
}

bool path(int **maze,int x,int y,int n,int **sol){
    if(x==n-1 && y==n-1 ){
        sol[x][y]=1;
        return true;
    }
    if(isSafe(maze,x,y,n)){
        sol[x][y]=1;
        if(path(maze,x+1,y,n,sol))
        return true;
        if(path(maze,x,y+1,n,sol))
        return true;
        sol[x][y]=0;
        return false;
    }
    return false;
}


int main()
{
#ifndef ONLINE_JUD
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif

int n;
cin>>n;

int **maze=new int*[n];
for(int i=0;i<n;i++){
    maze[i]=new int[n];
    for(int j=0;j<n;j++){
        cin>>maze[i][j];
    }
}

int **sol=new int*[n];
for(int i=0;i<n;i++){
    sol[i]=new int[n];
    for(int j=0;j<n;j++){
        sol[i][j]=0;
    }
}

if(path(maze,0,0,n,sol)){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<sol[i][j]<<" ";
        }
        cout<<endl;
    }
}


delete[] maze;
delete[] sol;
maze=NULL;
sol=NULL;




return 0;}