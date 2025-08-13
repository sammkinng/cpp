#include <bits/stdc++.h>
using namespace std;

void selection_sort(int arr[], int n);
void print_array(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main()
{
#ifndef ONLINE_JUD
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    selection_sort(arr, n);
    print_array(arr, n);
    return 0;
}

void selection_sort(int arr[], int n)
{
    int s = 0;
    while (s < n)
    {
        int min = s;
        for (int i = s+1; i < n; i++)
        {
            if (arr[i] < arr[min])
            {
                min = i;
            }
        }
        int t = arr[s];
        arr[s] = arr[min];
        arr[min] = t;
        s++;
    }
}