#include<bits/stdc++.h>
using namespace std;

class node{
    public:
    int data;
    node *next;
    node(int dat){
        data=dat;
        next=NULL;
    }
};


void insertAtTail(int data,node* &HEAD){
    node*nod=new node(data);
    if(HEAD==NULL){
        HEAD=nod;
        nod->next=nod;
        return;
    }
    node *tmp=HEAD;
    while(tmp->next!=HEAD){
        tmp=tmp->next;
    }
    tmp->next=nod;
    nod->next=HEAD;
}

void insertatHead(int data,node*&h){
    node*n=new node(data);
    if(!h){
        h=n;
        n->next=n;
        return;
    }
    node *tmp=h;
    while(tmp->next!=h){
        tmp=tmp->next;
    }
    tmp->next=n;
    n->next=h;
    h=n;
}

void display(node *HEAD){
    node *tmp=HEAD;
    if(HEAD)
    {
    while(tmp->next!=HEAD)
    {
        cout<<tmp->data<<"->";
        tmp=tmp->next;
    }
    cout<<tmp->data<<"->";
    cout<<HEAD->data<<"..."<<endl;}
    else{
        cout<<"NULL"<<endl;
    }
}

int deletenode(int key,node*&h){
    if(!h)
    return -1;
    node*t=h;
    if(h->data==key){
        while(t->next!=h){
            t=t->next;
        }
        node*d=h;
        t->next=h->next;
        h=h->next;
        delete d;
        return key;
    }
t=h;
while(t->next->next!=h){
    if(t->next->data==key){
        node*d=t->next;
        t->next=t->next->next;
        delete d;
        return key;
    }
    t=t->next;
}
if(t->next->data==key){
    node*d=t->next;
    t->next=h;
    delete d;
    return key;
}
return -1;

}

int main(){

    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    node *HEAD=NULL;
    display(HEAD);
    insertatHead(5,HEAD);
    insertAtTail(2,HEAD);
    insertAtTail(3,HEAD);
    insertAtTail(4,HEAD);
    insertAtTail(5,HEAD);
    insertAtTail(6,HEAD);
    insertAtTail(7,HEAD);
    display(HEAD);
    deletenode(7,HEAD);
    display(HEAD);
deletenode(3,HEAD);
    display(HEAD);
deletenode(5,HEAD);
display(HEAD);
    return 0;
}