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

    cout<<"cureent linked list is : ";
    node* temp2=head;
    while(temp2!=nullptr){
        cout<<temp2->data<<" ";
        temp2=temp2->next;
    }
    cout<<endl;

    int nw,position,current_pos=1;
    cout<<"Enter new value : ";
    cin>>nw;
    cout<<"Enter position : ";
    cin>>position;

    node* newnode=new node();
    newnode->data=nw;

    node* temp=head;
    node* address;
    for(int i=1;i<position;i++){
        temp=temp->next;
        current_pos++;

        if(current_pos==position-1){
            address=temp->next;
            temp->next=newnode;
        }
        if(current_pos==position){
            temp->next=address;
        }
    }

    cout<<"Updated linked list is : ";
    node* temp1=head;
    while(temp1!=nullptr){
        cout<<temp1->data<<" ";
        temp1=temp1->next;
    }
    cout<<endl;
    return 0;
}