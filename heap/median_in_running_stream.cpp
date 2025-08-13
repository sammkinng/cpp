#include <bits/stdc++.h>
using namespace std;

// time comp:log(n!) better than n^2 and nlogn
#define vi vector<int>
priority_queue<int, vi> pqmax;
priority_queue<int, vi, greater<int>> pqmin;

void insert(int n)
{
    if (pqmax.size() == pqmin.size())
    {
        if (pqmax.size() == 0)
            pqmax.push(n);
        else if (pqmax.top() <= n)
            pqmin.push(n);
        else
            pqmax.push(n);
    }
    else if (pqmax.size() > pqmin.size())
    {
        if (n >= pqmax.top())
            pqmin.push(n);
        else
        {
            int t = pqmax.top();
            pqmax.pop();
            pqmin.push(t);
            pqmax.push(n);
        }
    }
    else
    {
        if (pqmin.top() >= n)
            pqmax.push(n);
        else
        {
            int t = pqmin.top();
            pqmin.pop();
            pqmax.push(t);
            pqmin.push(n);
        }
    }
}

void median()
{
    if (pqmax.size() > pqmin.size())
        cout << pqmax.top();
    else if (pqmin.size() > pqmax.size())
        cout << pqmin.top();
    else
        cout << (pqmax.top() + pqmin.top()) / 2.0;
    cout << endl;
}

int main()
{

    // freopen("../input.txt", "r", stdin);
    freopen("../output.txt", "w", stdout);
    int arr[] = {7, 5, 9, 2, 1, 10};
    for (auto i : arr)
    {
        insert(i);
        median();
    }

    return 0;
}