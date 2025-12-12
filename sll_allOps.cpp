#include<bits/stdc++.h>
using namespace std;

class node{
    public:
        int data;
        node* next;
        node(int x);
};

node::node(int x){
    data=x;
    next=nullptr;
}

class linkedlist{
    private:
        node* head;
        node* tail;
    public:
        linkedlist();
        node* create_node(int x);
        void insert_front(int x);
        void insert_back(int x);
        void insert_at_position(int x,int position);
        void delete_value(int value);
        void displayLL();
};

linkedlist::linkedlist(){
    head=nullptr;
    tail=nullptr;
}

node* linkedlist::create_node(int x){
    return new node(x);
}

void linkedlist::insert_front(int x){
    node* newnode=create_node(x);
    if(head==nullptr){
        head=newnode;
        tail=newnode;
        return;
    } 
    newnode->next=head;
    head=newnode;
}

void linkedlist::insert_back(int x){
    node* newnode=create_node(x);
    if(head==nullptr){
        head=newnode;
        tail=newnode;
        return;
    }
    newnode->next=tail;
    tail=newnode;
}

void linkedlist::insert_at_position(int x,int position){
    if(position==0){
        insert_front(x);
    }
    node* newnode=create_node(x);
    node* temp=head;
    for(int i=1;i<position;i++){
        if(temp==nullptr){
            delete newnode;
            return;
        }
        temp=temp->next;
    }
    newnode->next=temp->next;
    temp->next=newnode;
    if(temp==tail){
        tail=newnode;
    }
}

void linkedlist::delete_value(int value){
    if (head == nullptr) return;

    if (head->data == value) {
        node* del = head;
        head = head->next;
        delete del;

        if (head == nullptr)
            tail = nullptr;

        return;
    }

    node* iterator = head;
    node* temp = nullptr;

    while (iterator != nullptr && iterator->data != value) {
        temp = iterator;
        iterator = iterator->next;
    }

    if (iterator != nullptr) {
        temp->next = iterator->next;

        if (iterator == tail)
            tail = temp;

        delete iterator;
    }
}

void linkedlist::displayLL(){
    node* temp=head;
    while(temp!=nullptr){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}

int main(){
    linkedlist ll;
    ll.insert_front(10);
    ll.displayLL();
    ll.insert_front(20);
    ll.displayLL();
    ll.insert_front(30);
    ll.displayLL();
    ll.insert_back(40);
    ll.displayLL();
    ll.insert_back(50);
    ll.displayLL();
    ll.insert_at_position(60,3);
    ll.displayLL();
    ll.delete_value(40);
    ll.displayLL();
    return 0;
}