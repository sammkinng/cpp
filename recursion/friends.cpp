#include <bits/stdc++.h>
using namespace std;

int pairing(int n){
    if(n==0 || n==1 ||n==2)
    return n;
    return pairing(n-1)+(n-1)*pairing(n-2);
}

int main()
{
#ifndef ONLINE_JUD
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
int n;
cin>>n;
cout<<pairing(n);

return 0;}