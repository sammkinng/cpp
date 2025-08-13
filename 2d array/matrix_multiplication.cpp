#include <bits/stdc++.h>
using namespace std;
void print2dArray(int *arr, int m, int n)
{
    // cout<<"hello samm"<<m<<n<<endl;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (*((arr + i * n) + j) < 10)
            {
                cout << " " << *((arr + i * n) + j) << " ";
            }
            else
            {
                cout << *((arr + i * n) + j) << " ";
            }
        }
        cout << endl;
    }
}

int main()
{
#ifndef ONLINE_JUD
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif

    int n, m, p, q;
    cin >> m >> n;
    int arr1[m][n];
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> arr1[i][j];
        }
    }
    cin >> p >> q;
    int arr2[p][q];
    for (int i = 0; i < p; i++)
    {
        for (int j = 0; j < q; j++)
        {
            cin >> arr2[i][j];
        }
    }
    print2dArray(&arr1[0][0], m, n);
    print2dArray(&arr2[0][0], p, q);
    int arr3[m][q];
    // for(int i=0;i<m;i++){
    //     for(int j=0;j<q;j++){
    //         arr3[i][j]=0;
    //     }
    // }

    // print2dArray(&arr3[0][0],m,q);
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            arr3[i][j] = 0;
            for (int k = 0; k < q; k++)
            {
                arr3[i][j] += (arr1[i][k] * arr2[k][j]);
            }
        }
    }
    print2dArray(&arr3[0][0], m, q);

    return 0;
}