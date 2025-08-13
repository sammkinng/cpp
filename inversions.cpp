#include <bits/stdc++.h>
using namespace std;

int merge(int arr[],int l,int mid,int r){
    int n1=mid-l+1;
    int n2=r-mid;
    int a[n1],b[n2];
    for(int i=0;i<n1;i++){
        a[i]=arr[l+i];
    }
    for(int i=0;i<n2;i++){
        b[i]=arr[mid+1+i];
    }
    int i=0,j=0,count=0;
    
    while(i<n1 && j<n2){
        if(a[i]<b[j]){
            i++;
        }
        else{
            count+=n1-i;
            j++;
        }
    }
    return count;
}


int inversions(int arr[],int l,int r){
    int count=0;
    if(l<r){
        int mid=(l+r)/2;
        count+=inversions(arr,l,mid);
        count+=inversions(arr,mid+1,r);
        count+=merge(arr,l,mid,r);
    }
    return count;
}


int main()
{
    freopen("string/output.txt", "w", stdout);

int arr[5]={5,4,3,2,1};
cout<<inversions(arr,0,4)<<endl;




return 0;}