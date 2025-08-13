#include <bits/stdc++.h>
using namespace std;

//time complexity logn 

int binary_search_for_rotated(int arr[],int left,int right,int key){
    if(left>right) return -1;
    int mid=(left+right)/2;
    if(arr[mid]==key) return mid;
    if(arr[left]<=arr[mid]){
        if(key<=arr[mid] && key>=arr[left])
        return binary_search_for_rotated(arr,left,mid-1,key);
        return binary_search_for_rotated(arr,mid+1,right,key);
    }
    if(arr[mid]<=key && key<=arr[right])
    return binary_search_for_rotated(arr,mid+1,right,key);
    return binary_search_for_rotated(arr,left,mid-1,key);
}

int main()
{

    // freopen("../string/input.txt", "r", stdin);
    freopen("../string/output.txt", "w", stdout);
    int arr[]={40,50,10,20,30};
    cout<<binary_search_for_rotated(arr,0,4,30);

return 0;}