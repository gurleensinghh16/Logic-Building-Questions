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
}