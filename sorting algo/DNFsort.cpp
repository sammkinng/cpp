#include <bits/stdc++.h>
using namespace std;

void dnfsort(int arr[],int low,int mid,int high){
    while(mid<high){
        switch (arr[mid])
        {
        case 0:
            swap(arr[mid],arr[low]);
            low++;
            mid++;
            break;
        case 1:
            mid++;
            break;
        case 2:
            swap(arr[mid],arr[high]);
            high--;
            break;
        
        default:
            break;
        }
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
dnfsort(arr,0,0,n-1);
for(int i=0;i<n;i++)
cout<<arr[i]<<" ";





return 0;}