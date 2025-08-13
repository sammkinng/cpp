#include<bits/stdc++.h>
using namespace std;
void print_array(int arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
void swap(int *xp, int *yp)
{
    int temp = *xp;
    *xp = *yp;
    *yp = temp;
}
void insertion_sort(int arr[],int n);
int main()
{
#ifndef ONLINE_JUD
    freopen("./input.txt", "r", stdin);
    freopen("./output.txt", "w", stdout);
#endif
int n;
cin>>n;
int arr[n];
for(int i=0;i<n;i++){
    cin>>arr[i];
}
    insertion_sort(arr,n);
    print_array(arr,n);
    return 0;
}

void insertion_sort(int arr[],int n){
    int s=1;
    while(s<n){
        int curr=arr[s];
        int j=s-1;
        while(arr[j]>curr && j>=0){
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=curr;
        s++;
    }
}