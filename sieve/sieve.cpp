#include <bits/stdc++.h>
using namespace std;

int main()
{
#ifndef ONLINE_JUD
    freopen("../array/input.txt", "r", stdin);
    freopen("../array/output.txt", "w", stdout);
#endif

int n;

cin>>n;

int prime[1000000]={0};

for(int i=2;i<=sqrt(n);i++){
    if(prime[i]==0){
        for(int j=i*i;j<=n;j+=i){
            prime[j]=1;
        }
    }
}
for(int i=2;i<=n;i++){
    if(prime[i]==0)
    cout<<i<<endl;
}

return 0;}