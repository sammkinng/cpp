#include<bits/stdc++.h>
using namespace std;

class node{
    public:
    int data;
    node *next;
    node* prev;
    node(int dat){
        data=dat;
        next=NULL;
        prev=NULL;
    }
};

void insertAtTail(int data,node* &HEAD){
    node*nod=new node(data);
    if(HEAD==NULL){
        HEAD=nod;
        return;
    }
    node *tmp=HEAD;
    while(tmp->next){
        tmp=tmp->next;
    }
    tmp->next=nod;
    nod->prev=tmp;
}

void display(node *HEAD){
    node *tmp=HEAD;
    while(tmp){
        cout<<tmp->data<<"<->";
        tmp=tmp->next;
    }
    cout<<"NULL"<<endl;
}

void insertAtHead(int data,node*&HEAD){
    node *nod=new node(data);
    if(HEAD==NULL){
        HEAD=nod;
        return;
    }
    
    nod->next=HEAD;
    HEAD->prev=nod;
    HEAD=nod;
}

int deleteNode(int idx,node*&HEAD){
    if(HEAD==NULL){
        return -1;
    }
    if(idx==0)
    {
        HEAD=HEAD->next;
        if(HEAD)
        HEAD->prev=NULL;
        return 0;
    }
    node*tmp=HEAD;
    int count=1;
    while(tmp->next){
        tmp=tmp->next;
        if(count==idx){
            tmp->prev->next=tmp->next;
            if(tmp->next)
            tmp->next->prev=tmp->prev;
            delete tmp;
            tmp=NULL;
            return idx;
        }
        count++;
        
    }
    return -1;
    
}

int main(){

    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    node*head=NULL;
    display(head);
    insertAtHead(1,head);
    display(head);
    insertAtHead(1,head);
    display(head);
    insertAtTail(2,head);
    display(head);
    insertAtTail(3,head);
    display(head);
    cout<<deleteNode(0,head)<<endl;
    display(head);
cout<<deleteNode(1,head)<<endl;
    display(head);
cout<<deleteNode(0,head)<<endl;
    display(head);
cout<<deleteNode(0,head)<<endl;
    display(head);
    cout<<deleteNode(0,head)<<endl;
    display(head);
    return 0;
}