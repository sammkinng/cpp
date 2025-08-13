#include <bits/stdc++.h>
using namespace std;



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

int maxNum=arr[0]; 
for(int i=1;i<n;i++)
maxNum=max(maxNum,arr[i]);

vector <int>aux(maxNum+1,0);
vector <int>ans(n);

for(int i=0;i<n;i++){
    aux[arr[i]]++;
}

for(int i=1;i<=maxNum;i++){
    aux[i]+=aux[i-1];
}

for(int i=n-1;i>=0;i--){
    ans[--aux[arr[i]]]=arr[i];
}


for(int i=0;i<n;i++)
cout<<ans[i]<<" ";


return 0;}