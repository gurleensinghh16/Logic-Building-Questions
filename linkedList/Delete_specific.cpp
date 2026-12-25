#include <iostream>
using namespace std;
int main ()
{
    struct node{
        int data;
        node* next;
    };
    
    int n;
    cout<<"Enter size of linked list : ";
    cin>>n;

    node* head=nullptr;
    node* tail=nullptr;

    cout<<"Enter values : ";
    for(int i=0;i<n;i++){
        node* newnode=new node();
        cin>>newnode->data;
        newnode->next=nullptr;

        if(head==nullptr){
            head=newnode;
            tail=newnode;
        }
        else{
            tail->next=newnode;
            tail=newnode;
        }
    }

    cout<<"Current Linked List is : ";
    node* temp=head;
    while(temp!=nullptr){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;

    int position;
    cout<<"Enter position to delt  : ";
    cin>>position;

    node* temp1=head;
    node* temp2;

    if(position==1){
        temp2=head;
        head=head->next;
        delete temp2;
    }
    else if(position==n){
        for(int i=1;i<n-1;i++){
            temp1=temp1->next;
        }
        tail=temp1;
        tail->next=nullptr;
        temp1=temp1->next;
        delete temp1;
    }

    else{
    for(int i=1; i<position-1; i++) {
    temp1 = temp1->next;
    }
    temp2 = temp1->next;
    temp1->next = temp2->next;
    delete temp2;
    }

    cout<<"Updated Linked list is : ";
    temp1=head;
    while(temp1!=nullptr){
        cout<<temp1->data<<" ";
        temp1=temp1->next;
    }
    cout<<endl;
}