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
void bubble_sort(int arr[],int n);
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
    bubble_sort(arr,n);
    print_array(arr,n);
    return 0;
}

void bubble_sort(int arr[],int n){
    int e=n-1;
    while (0<e){
        for(int j=0;j<e;j++){
            if(arr[j]>arr[j+1]){
                swap(&arr[j],&arr[j+1]);
            }
        }
        e-=1;
    }
}