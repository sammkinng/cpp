#include<bits/stdc++.h>
using namespace std;

//time comp: n*sqrt(n)

bool isPerfect(int n){
    int sum=1;
    for(int i=2;i<sqrt(n);i++){
        if(n%i==0){
            if(i*i==n)
            sum+=i;
            else sum+=i+n/i;
        }
    }
    return sum==n && n!=1;
}

void boolArr(int arr[],int n){
    for(int i=0;i<n;i++)
    arr[i]=isPerfect(arr[i]);
}

//now do maxsum solution for this bool array

int main(){

    // freopen("../input.txt", "r", stdin);
    freopen("../output.txt", "w", stdout);
    int arr[]={1,2,3,4,6};
    boolArr(arr,5);
    
    

    return 0;
}