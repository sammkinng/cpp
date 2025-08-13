#include <bits/stdc++.h>
using namespace std;
int unique(int arr[],int n){
    int xorsum=0;
    for(int i=0;i<n;i++){
        xorsum^=arr[i];
    }
    return xorsum;
}
int main()
{
#ifndef ONLINE_JUD
    freopen("input1.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif

int arr[7]={1,2,2,3,4,4,1};
cout<<unique(arr,7);

return 0;}