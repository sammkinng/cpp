#include<bits/stdc++.h>
using namespace std;

void insertAtBottom(stack<int>&st,int el){

    if(st.empty()){
    st.push(el);
    return;
    }
    int top=st.top();
    st.pop();
    insertAtBottom(st,el);
    st.push(top);
}


void rev_stack(stack<int> &st){
    if(st.empty())
    return;
    int el=st.top();
    st.pop();
    rev_stack(st);
    insertAtBottom(st,el);
}


int main(){

    freopen("../string/input.txt", "r", stdin);
    freopen("../string/output.txt", "w", stdout);
    
stack<int>st;
st.push(1);
st.push(2);
st.push(3);
st.push(4);
st.push(5);

rev_stack(st);
while(!st.empty()){
    cout<<st.top()<<" ";
    st.pop();
}

    return 0;
}