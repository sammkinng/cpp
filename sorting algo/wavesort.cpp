#include <bits/stdc++.h>
using namespace std;

void wavesort(int arr[],int n){
    for(int i=1;i<n;i+=2){
        if(arr[i]>arr[i-1])
        swap(arr[i],arr[i-1]);
        if(arr[i]>arr[i+1] && i<n-1)
        swap(arr[i],arr[i+1]);
    }
}

int main()
{
#ifndef ONLINE_JUD
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif

int n;
cin>>n;
int *arr=new int[n];
for(int i=0;i<n;i++)
cin>>arr[i];
wavesort(arr,n);
for(int i=0;i<n;i++)
cout<<arr[i]<<" ";





return 0;}