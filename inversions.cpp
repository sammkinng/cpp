#include <bits/stdc++.h>
using namespace std;

int merg(vector<int> &arr, int i, int m, int j) {
        vector<int> a(arr.begin() + i, arr.begin() + m + 1);
        vector<int> b(arr.begin() + m + 1, arr.begin() + j + 1);

        int x = 0, y = 0, k = i, cnt = 0;
        while (x < a.size() && y < b.size()) {
            if (a[x] <= b[y]) {
                arr[k++] = a[x++];
            } else {
                arr[k++] = b[y++];
                cnt += a.size() - x; // count remaining elements in a
            }
        }
        while (x < a.size()) arr[k++] = a[x++];
        while (y < b.size()) arr[k++] = b[y++];

        return cnt;
    }

    int ms(vector<int> &arr, int i, int j) {
        if (i >= j) return 0;
        int m = i + (j - i) / 2;
        int ans = 0;
        ans += ms(arr, i, m);
        ans += ms(arr, m + 1, j);
        ans += merg(arr, i, m, j);
        return ans;
    }

int main()
{
    freopen("output.txt", "w", stdout);

vector<int> arr={2,4,1,3,5};
cout<<ms(arr,0,4)<<endl;




return 0;}