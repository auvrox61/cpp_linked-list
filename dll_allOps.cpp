#include<bits/stdc++.h>
using namespace std;

class node{
    public:
        node* prev;
        int data;
        node* next;
        node(int x);
};

node::node(int x){
    prev=nullptr;
    data=x;
    next=nullptr;
}

class dlinkedlist{
    private:
        node* head;
        node* tail;
        int count;
    public:
        dlinkedlist();
        node* create_node(int x);
        void insert_front(int x);
        void insert_back(int x);
        void insert_position(int x,int position);
        void delete_front();
        void delete_back();
        void delete_value(int x);
        void displaySize();
        void displayDLL();
};

dlinkedlist::dlinkedlist(){
    head=nullptr;
    tail=nullptr;
    count=0;
}

node* dlinkedlist::create_node(int x){
    return new node(x);
}

void dlinkedlist::insert_front(int x){
    node* newnode=create_node(x);
    if(head==nullptr){
        head=tail=newnode;
        count++;
        return;
    }
    newnode->next=head;
    head->prev=newnode;
    head=newnode;
    count++;
}

void dlinkedlist::insert_back(int x){
    node* newnode=create_node(x);
    if(head==nullptr){
        head=tail=newnode;
        count++;
        return;
    }
    newnode->prev=tail;
    tail->next=newnode;
    tail=newnode;
    count++;
}

void dlinkedlist::insert_position(int x,int position){
    if(position==0){
        insert_front(x);
        return;
    }
    if(position==count+1){
        insert_back(x);
        return;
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
    newnode->prev=temp;
    temp->next=newnode;
    temp->next->prev=newnode;
    count++;
}

void dlinkedlist::delete_front(){
    if(head==nullptr){
        return;
    }
    head->next->prev=nullptr;
    head=head->next;
    count--;
}

void dlinkedlist::delete_back(){
    if(head==nullptr){
        return;
    }
    tail->prev->next=nullptr;
    tail=tail->prev;
    count--;
}

void dlinkedlist::delete_value(int x){
    if(head==nullptr){
        return;
    }
    node* temp=head;
    if(temp->next==nullptr){
        return;
    }
    while(temp->data!=x && temp->next!=nullptr){
        temp=temp->next;
    }
    temp->prev->next=temp->next;
    temp->next->prev=temp->prev;
    temp->prev=nullptr;
    temp->next=nullptr;
    count--;
}

void dlinkedlist::displayDLL(){
    node* temp=head;
    while(temp!=nullptr){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}

void dlinkedlist::displaySize(){
    cout<<"Size of this doubly linked list is : "<<count<<endl;
}

int main(){
    dlinkedlist dll;
    dll.insert_front(10);
    dll.insert_front(20);
    dll.insert_back(40);
    dll.insert_back(50);
    dll.insert_front(30);
    dll.insert_back(60);
    dll.insert_position(80,2);
    dll.insert_position(70,8);
    dll.insert_position(0,0);
    dll.delete_value(30);
    dll.delete_front();
    dll.delete_back();
    dll.displayDLL();
    dll.displaySize();
    return 0;
}