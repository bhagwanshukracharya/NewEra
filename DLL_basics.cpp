#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node*prev;
    Node*next;
    Node(int data){
        this->data=data;
        prev=NULL;
        next=NULL;
    }
    ~Node(){
        int value=data;
        if(next!=NULL){delete next;
        next=NULL;
    }cout<<"memory free with data "<<value<<endl;}
};
void print(Node*head){
    Node*temp=head;while(temp!=NULL){
        cout<<temp->data<<"  ";
        temp=temp->next;
    }cout<<endl;
}
int getlen(Node*&head){
    int count=0;Node*temp=head;
    while(temp!=NULL){
        count++;
        temp=temp->next;
    }return count;

}
void valueAthead(Node*&head,Node*&tail,int data){
    if (head==NULL){Node*temp=new Node(data);head=temp;tail=temp;}
    else{
    Node*temp=new Node(data);
    temp->next=head;
    head->prev=temp;
    head=temp;
}}
void valueAttail(Node*&head,Node*&tail,int data){
    if (tail==NULL){Node*temp=new Node(data);head=temp;tail=temp;}
    else{
    Node*temp=new Node(data);
    tail->next=temp;
    temp->prev=tail;
    tail=temp;}
}
void insert(Node*&head,Node*&tail,int pos,int data){Node*temp=head;
    if(pos==1){
        valueAthead(head,tail,data);
        return;
    }
    Node*node=new Node(data);
    int count=1;
    while(count<pos-1){
        temp=temp->next;
        count++;
    }if(temp->next==NULL){
        valueAttail(head,tail,data);
        return;
    }
    node->next=temp->next;
    temp->next->prev=node;
    node->prev=temp;
    temp->next=node;
}
void delete_pos(Node*&head,Node*&tail,int pos){
    if(pos==1){
        Node*temp=head;
        temp->next->prev=NULL;
        head=temp->next;
        temp->next=NULL;
        delete temp;return;
    }else{
    int count=1;Node*curr=head; Node*pre=NULL;
    while(count<pos){pre=curr;curr=curr->next;count++;}
    curr->prev=NULL;
    pre->next=curr->next;if(curr->next!=NULL)
    {curr->next->prev=pre; 
    curr->next=NULL;}
    else{
        curr->prev=NULL;
        pre->next=NULL;
        tail=pre;
    }
   
    delete curr;   
}}
int main(){Node*node1=new Node(10);
    Node*head=NULL;
    Node*tail=node1;
    print(head);
    valueAthead(head,tail,1);
    valueAthead(head,tail,100);
    valueAthead(head,tail,1000); 
    valueAttail(head,tail,20);
    valueAttail(head,tail,200);
    valueAttail(head,tail,2000);
    cout<<"head-> "<<head->data<<endl;
    cout<<"tail-> "<<tail->data<<endl;
     print(head);
    insert(head,tail,7,500);
    //cout<<getlen(head)<<endl;
    print(head);
    delete_pos(head,tail,7);
    print(head);
    cout<<"head-> "<<head->data<<endl;
    cout<<"tail-> "<<tail->data<<endl;
}