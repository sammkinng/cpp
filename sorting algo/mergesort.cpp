#include <bits/stdc++.h>
using namespace std;

void merge(int arr[],int l,int r,int mid){
    int n1=mid-l+1,n2=r-mid;
    int a[n1],b[n2];
    for(int i=0;i<n1;i++){
        a[i]=arr[i+l];
    }
    for(int i=0;i<n2;i++){
        b[i]=arr[mid+i+1];
    }

    int i=0,j=0,k=l;
    while (i<n1 &&j<n2)
    {
        if(a[i]<b[j]){
            arr[k]=a[i];
            i++;
            k++;
        }
        else{
            arr[k]=b[j];
            j++;
            k++;
        }
    }

    while(i<n1){
        arr[k]=a[i];
        i++;
        k++;
    }
    while(j<n2){
        arr[k]=b[j];
        j++;
        k++;
    }
    
}

void mergesort(int arr[],int l,int r ){
    if(l<r){
    int mid=(l+r)/2;
    mergesort(arr,l,mid);
    mergesort(arr,mid+1,r);
    merge(arr,l,r,mid);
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

mergesort(arr,0,n-1);
for(int i=0;i<n;i++)
cout<<arr[i]<<" ";


delete []arr;
arr=NULL;


return 0;}