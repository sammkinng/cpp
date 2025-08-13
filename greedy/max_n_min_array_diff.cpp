 #include <bits/stdc++.h>
using namespace std;

// time comp: 

int main()
{

    // freopen("../input.txt", "r", stdin);
    freopen("../output.txt", "w", stdout);

    int arr[]={12,-3,10,0};
    int n=4;
    sort(arr,arr+n);
    int mx=0,mn=0;
    for(int i=0;i<n/2;i++){
        mx+=arr[i+n/2]-arr[i];
        mn+=arr[2*i+1]-arr[2*i];
    }
    cout<<mx<<" "<<mn;

    return 0;
}