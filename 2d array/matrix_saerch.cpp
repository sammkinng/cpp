#include <bits/stdc++.h>
using namespace std;

int main()
{
#ifndef ONLINE_JUD
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif

    int n, m,k;
    cin >> m >> n>>k;
    int arr[m][n];
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> arr[i][j];
        }
    }

int r=0,c=n-1;
while(r<m && c>=0){
    if(arr[r][c]==k){
        cout<<r<<" "<<c<<endl;
        return 0;
    }
    else if (arr[r][c]>k)
    {
       c--;
    }
    else{
        r++;
    }
    
}
cout<<"not found";


    return 0;}