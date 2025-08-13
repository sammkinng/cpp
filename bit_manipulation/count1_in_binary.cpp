#include <bits/stdc++.h>
using namespace std;

int main()
{
#ifndef ONLINE_JUD
    freopen("input1.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif

int n;
cin>>n;
int temp=n,count=1;
while(temp&(temp-1)){
    temp=temp &(temp-1);
    count++;
}
cout<<count;


return 0;
}