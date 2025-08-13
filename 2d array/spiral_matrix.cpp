#include<bits/stdc++.h>
using namespace std;
void print2dArray(int *arr,int m,int n){
    // cout<<"hello samm";
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(*((arr+i*n)+j)<10){
                cout<<" "<<*((arr+i*n)+j)<<" ";
            }
            else{
            cout<<*((arr+i*n)+j)<<" ";}
        }
        cout<<endl;
    }
}

int main(){
    #ifndef ONLINE_JUD
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
int n;
cin>>n;
int rs=0,re=n-1,cs=0,ce=n-1;

int arr[n][n],val=1;
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        arr[i][j]=-1;
    }
}
while(rs<=re && cs<=ce){
    for(int col=cs;col<=ce;col++){
        arr[rs][col]=val;
        val++;
    }
    rs++;
    for(int row=rs;row<=re;row++){
        arr[row][ce]=val;
        val++;
    }
    ce--;
    for(int col=ce;col>=cs;col--)
    {
        arr[re][col]=val;
        val++;
    }
    re--;
    for(int row=re;row>=rs;row--){
        arr[row][cs]=val;
        val++;
    }
    cs++;
}
print2dArray(&arr[0][0],n,n);

return 0;}