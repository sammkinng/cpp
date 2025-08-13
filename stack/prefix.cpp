#include<bits/stdc++.h>
using namespace std;

int eval(string &s){
    stack<int>st;
    int ans=0;
    for(int i=s.length()-1;i>=0;i--){
        if(s[i]>='0'&&s[i]<='9')
        {
            st.push(s[i]-'0');
        }
        else{
            int op1=st.top();
            st.pop();
            int op2=st.top();
            st.pop();
            switch (s[i])
            {
            case '+':
                st.push(op1+op2);
                break;
            case '-':
                st.push(op1-op2);
                break;
            case '*':
                st.push(op1*op2);
                break;
            case '/':
                st.push(op1/op2);
            default:
                break;
            }
        }
    }
    return st.top();
}

int main(){

    freopen("../string/input.txt", "r", stdin);
    freopen("../string/output.txt", "w", stdout);
    
    string exp="-+7*45+20";
    cout<<eval(exp);

    return 0;
}