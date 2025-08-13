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
        return;
    }
    node *tmp=HEAD;
    while(tmp->next){
        tmp=tmp->next;
    }
    tmp->next=nod;
}

void display(node *HEAD){
    node *tmp=HEAD;
    while(tmp){
        cout<<tmp->data<<"->";
        tmp=tmp->next;
    }
    cout<<"NULL"<<endl;
}

void kAppend(int k,node*&HEAD){
    if(HEAD==NULL || !HEAD->next)
    return;
    int length=1;
    node*tmp=HEAD;
    while(tmp->next){
        tmp=tmp->next;
        length++;
    }
    if(length<=k){
        return;
    }
    tmp=HEAD;
    for(int i=0;i<length-k-1;i++){
        tmp=tmp->next;
    }
    node*head=tmp->next;
    node*tt=tmp->next;
    tmp->next=NULL;
    for(int i=0;i<k-1;i++){
        tt=tt->next;
    }
    tt->next=HEAD;
    HEAD=head;
    

}


node* reverse(node *HEAD){
    if(HEAD==NULL ||HEAD->next==NULL)
    return HEAD;
    node*tmp=reverse(HEAD->next);
    HEAD->next=NULL;
    node*t=tmp;
    while(t->next){
        t=t->next;
    }
    t->next=HEAD;
    return tmp;
}

node* rev_k_node(node*&HEAD,int k){
    if(HEAD==NULL || HEAD->next==NULL)
    return HEAD;
    int count=0;
    node*prev=NULL;
    node*curr=HEAD;
    node*next;
    while(curr && count<k){
        next=curr->next;
        curr->next=prev;
        prev=curr;
        curr=next;
        count++;
    }
    if(next)
    HEAD->next=rev_k_node(next,k);
    return prev;
}

void make_cycle(int pos,node*HEAD){
    node*startNode;
    node*tmp=HEAD;
    int count=0;
    while(tmp->next){
        if(count==pos)
        startNode=tmp;
        tmp=tmp->next;
        count++;
    }
    tmp->next=startNode;
}

int detect_cycle(node*HEAD){
    if(!HEAD || !HEAD->next)
    return -1;
    node*slow=HEAD;
    node*fast=HEAD;
    int count=1;
    while(fast && fast->next){
        slow=slow->next;
        fast=fast->next->next;
        if(fast==slow)
        return count;
        count++;
    }
    return -1;
}

void remove_cycle(node*HEAD){
    if(!HEAD || !HEAD->next)
    return;
    node *slow=HEAD;
    node*fast=HEAD;
    do{
        slow=slow->next;
        fast=fast->next->next;
    }
    while (fast !=slow);
    fast=HEAD;
    while(fast->next!=slow->next)
    {
        fast=fast->next;
        slow=slow->next;
    }
    slow->next=NULL;
    
}

int intersection_2_ll(node *h1,node*h2){
    if(!h1 || !h2)
    return -1;

    int length1=1;
    node*tmp=h1;
    while(tmp->next){
        tmp=tmp->next;
        length1++;
    }
    int length2=1;
    tmp=h2;
    while(tmp->next){
        tmp=tmp->next;
        length2++;
    }

    tmp=h1;
    node*t1=h2;
    int diff=abs(length1-length2);

    if(length1>length2){
        for(int i=0;i<diff;i++){
            tmp=tmp->next;
        }
    
    }else{
for(int i=0;i<diff;i++){
            t1=t1->next;
        }
    }
    while(tmp && t1 ){
        if(tmp==t1)
        return t1->data;
        tmp=tmp->next;
        t1=t1->next;
    }
    return -1;

}

node *merge_2_sorted_ll(node*h1,node*h2){
    if(!h1)
    return h2;
    if(!h2)
    return h1;
    node*p1=h1;
    node*p2=h2;
    node*h3=NULL;
    while(p1 &&p2){
        if(p1->data<p2->data){
        insertAtTail(p1->data,h3);
        p1=p1->next;
        }
        else{
        insertAtTail(p2->data,h3);
        
        p2=p2->next;}
    }
    while(p1){
        insertAtTail(p1->data,h3);
        p1=p1->next;
    }
    while(p2){
        insertAtTail(p2->data,h3);
        p2=p2->next;
    }
    return h3;
}

node*merge_recursive(node*h1,node*h2){
    if(!h1)
    return h2;
    if(!h2)
    return h1;
    node*ans=new node(-1);
    if(h1->data<h2->data){
        ans->next=h1;
        h1->next=merge_recursive(h1->next,h2);
    }
    else{
        ans->next=h2;
        h2->next=merge_recursive(h1,h2->next);
    }
    return ans->next;

}

void oddAfterEven(node*&h){
    if(!h|| !h->next)
    return;
    node*odd=h;
    node*even=h->next;
    node*evenStart=even;
    while(odd->next && even->next){
        odd->next=even->next;
        odd=odd->next;
        even->next=odd->next;
        even=even->next;
    }
    // odd->next=evenStart;
    if(odd->next){
        even->next=NULL;
    }
    odd->next=evenStart;
    


}

int main(){

    freopen("../string/input.txt", "r", stdin);
    freopen("../string/output.txt", "w", stdout);

    node *HEAD=NULL;
    display(HEAD);
    insertAtTail(2,HEAD);
    insertAtTail(3,HEAD);
    insertAtTail(4,HEAD);
    insertAtTail(5,HEAD);
    insertAtTail(6,HEAD);
    insertAtTail(7,HEAD);
    display(HEAD);
    HEAD=reverse(HEAD);
    display(HEAD);
    cout<<"Reverse k nodes\n";
    HEAD=rev_k_node(HEAD,3);
    display(HEAD);
    make_cycle(3,HEAD);
    cout<<"no of elements in cycle: "<<detect_cycle(HEAD)<<endl;
    remove_cycle(HEAD);
    display(HEAD);
    kAppend(5,HEAD);
    display(HEAD);



    node*head=NULL;
    insertAtTail(1,head);
    insertAtTail(2,head);
    display(head);
    head->next->next=HEAD->next->next->next;
    display(head);
    cout<<intersection_2_ll(  head,HEAD)<<endl;


    node*h1=NULL;
insertAtTail(1,h1);
insertAtTail(2,h1);
insertAtTail(7,h1);
insertAtTail(9,h1);
display(h1);
node*h2=NULL;
insertAtTail(2,h2);
insertAtTail(5,h2);
insertAtTail(7,h2);
insertAtTail(9,h2);
insertAtTail(11,h2);
insertAtTail(213,h2);
insertAtTail(678,h2);
display(h2);
// node*h3=merge_2_sorted_ll(h1,h2);
node*h3=merge_recursive(h1,h2);
display(h3);
// insertAtTail(6,head);
display(head);
oddAfterEven(head);

display(head);

    return 0;
}