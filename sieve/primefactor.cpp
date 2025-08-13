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

int spf[100]={0};
for(int i=2;i<=n;i++){
    spf[i]=i;
}

for(int i=2;i<=n;i++){
    if(spf[i]==i){
        for(int j=i*i;j<=n;j+=i){
            if(spf[j]==j){
                spf[j]=i;
            }
        }
    }
}

while(n!=1){
    cout<<spf[n]<<" ";
    n=n/spf[n];
}

return 0;}