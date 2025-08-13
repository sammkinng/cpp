#include <bits/stdc++.h>
using namespace std;

//time complexity logn

int peak(int arr[],int left,int right){
    if(left>right) return -1;
    int mid=left+(right-left)/2;
    if((mid==left || arr[mid-1]<=arr[mid])&&(mid==right||arr[mid+1]<=arr[mid])) return mid;
    if(mid>left && arr[mid-1]>arr[mid]) return peak(arr,left,mid-1);
    return peak(arr,mid+1,right);
}



int main()
{

    // freopen("../string/input.txt", "r", stdin);
    freopen("../string/output.txt", "w", stdout);

    int arr[]={10,50,30,40,60};
    cout<<peak(arr,0,4);
    



return 0;}