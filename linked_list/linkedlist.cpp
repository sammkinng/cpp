#include <bits/stdc++.h>
using namespace std;

class Node{
    public:
    int data;
    Node* next;
    Node(int a){
        data=a;
        next=NULL;
    }
};


class List{
    public:
    Node *HEAD;
    Node *TAIL;
    List(Node *ptr){
        HEAD=ptr;
        TAIL=ptr;
    }
void insertAtTail(int data){
    Node *nod=new Node(data);
    if(HEAD==NULL){
        HEAD=nod;
        TAIL=nod;
        return;
    }

    TAIL->next=nod;
    TAIL=TAIL->next;
}

void display(){
    Node *tmp=HEAD;
    while(tmp){
        cout<<tmp->data<<"->";
        tmp=tmp->next;
    }
    cout<<"NULL"<<endl;
}

void insertAtHead(int data){
    Node *nod=new Node(data);
    if(HEAD==NULL){
        HEAD=nod;
    }
    nod->next=HEAD;
    HEAD=nod;
}

int search(int data){
    if(HEAD==NULL){
        return -1;
    }
    Node *tmp=HEAD;
    int idx=0;
    while(tmp){
        if(tmp->data==data){
            return idx;
        }
        idx++;
        tmp=tmp->next;
    }
    return -1;
}

int insertAfterData(int key,int data){
    if(HEAD==NULL){
        return -1;
    }
    Node *nod=new Node(data);
    Node *tmp=HEAD;
    while(tmp){
        if(tmp->data==key){
            Node *tmp1=tmp->next;
            tmp->next=nod;
    nod->next=tmp1;
    return data;
        }
        tmp=tmp->next;
    }
    return -1;
}

int deleteNode(int key){
    if(HEAD==NULL){
        return -1;
    }
    if(HEAD->data==key)
    {
        HEAD=HEAD->next;
        return key;
    }
    Node*tmp=HEAD;
    while(tmp->next){
        if(tmp->next->data==key){
    Node *ptr=tmp->next->next;
    tmp->next=ptr;
    return key;
        }
        tmp=tmp->next;
    }
    
    return -1;
    
}

void reverse(){
    if(HEAD==NULL)
    return;
    TAIL=HEAD;
    Node*curr=HEAD;
    Node*prev=NULL;
    Node*next;
    while(curr){
        next=curr->next;
        curr->next=prev;
        prev=curr;
        curr=next;
    }
    HEAD=prev;
}

};

List* rev_by_recursion(Node*HEAD,Node*TAIL){
    List*t=new List(HEAD);
    if(HEAD==NULL || HEAD->next==NULL)
    return t;
    List*tmp=rev_by_recursion(HEAD->next,TAIL);
    HEAD->next=NULL;
    tmp->TAIL->next=HEAD;
    tmp->TAIL=HEAD;
    return tmp;
}

void reverse_K_nodes(int k,Node*HEAD){
    if(HEAD==NULL || HEAD->next==NULL)
    return;
    Node*tmp=HEAD;
    Node*tmp1;
    Node *tt=NULL;
    List ttt(tt);
    while(tmp){
        tmp1=tmp;
        for(int i=0;i<k-1;k++){
            tmp1=tmp1->next;
        }
        ttt.TAIL->next=rev_by_recursion(tmp,tmp1)->HEAD;
        tmp=tmp1->next;
    }
    ttt.display();
}




int main()
{
#ifndef ONLINE_JUD
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif

   Node *HEAD=NULL;
    List list(HEAD);
    list.display();
    list.insertAtTail(3);
    list.display();
    list.insertAtHead(2);
    list.display();
    cout<<list.insertAfterData(2,4)<<endl;
    list.display();
    cout<<list.insertAfterData(3,5)<<endl;
    list.display();
    cout<<list.insertAfterData(6,2)<<endl;
    list.display();
    cout<<list.search(8)<<endl;
    cout<<list.search(4)<<endl;
    cout<<list.deleteNode(5)<<endl;
    list.display();
    cout<<list.deleteNode(6)<<endl;
    list.display();
    cout<<list.deleteNode(4)<<endl;
    list.display();
    list.reverse();
    list.display();
    List *tt=rev_by_recursion(list.HEAD,list.TAIL);
    tt->display();
    


return 0;}