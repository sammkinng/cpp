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
cin.ignore();
char arr[n+1];
cin.getline(arr,n);
cin.ignore();

int curr=0,max=0,c=0,m=0,i=0;
while(1){
    if(arr[i]==' ' || arr[i]=='\0'){
        if(curr>max){
            max=curr;
            m=c;
        }
curr=0;
        c=i+1;
    }else{
        curr++;
    }

    if(arr[i]=='\0')
        break;

    i++;
}
cout<<max<<endl;
for(int i=0;i<max;i++){
    cout<<arr[i+max];
}
return 0;}
