#include <bits/stdc++.h>
using namespace std;

#define pii pair<int, int>
#define mii unordered_map<int, int>
// time comp:
map<pii, mii> subgrid;
vector<mii> row(9);
vector<mii> col(9);

void helper(int r, int c, vector<string> &arr)
{
    if (r > 8)
    {
        for (auto i : arr)
        {
            for (auto j : i)
                cout << j << " ";
            cout << endl;
        }
        return;
    }
    if (c > 8)
    {
        helper(r + 1, 0, arr);
        return;
    }
    if (arr[r][c] != '.')
    {
        helper(r, c + 1, arr);
        return;
    }
    for (int i = 1; i <= 9; i++)
    {
        if (!subgrid[{r / 3, c / 3}][i] && !row[r][i] && !col[c][i])
        {
            subgrid[{r / 3, c / 3}][i] = 1;
            row[r][i] = 1;
            col[c][i] = 1;
            arr[r][c] = i + '0';
            helper(r, c + 1, arr);
            subgrid[{r / 3, c / 3}][i] = 0;
            row[r][i] = 0;
            col[c][i] = 0;
            arr[r][c] = '.';
        }
    }
}

void sudoku_solver(vector<string> &arr)
{
    for (int i = 0; i < 9; i++)
        for (int j = 0; j < 9; j++)
            if (arr[i][j] != '.')
            {
                subgrid[{i / 3, j / 3}][arr[i][j] - '0'] = 1;
                row[i][arr[i][j] - '0'] = 1;
                col[j][arr[i][j] - '0'] = 1;
            }
    helper(0, 0, arr);
}

int main()
{

    // freopen("../input.txt", "r", stdin);
    freopen("../output.txt", "w", stdout);

    vector<string> arr = {"53..7....", "6..195...", ".98....6.", "8...6...3", "4..8.3..1", "7...2...6", ".6....28.", "...419..5", "....8..79."};

    sudoku_solver(arr);

    return 0;
}