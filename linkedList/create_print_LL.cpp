#include <iostream>
using namespace std;
int main ()
{
    struct node{
        int data;
        node* next;
    };
    node* first=new node();
    node* second=new node();
    node* third=new node();

    node* head=first;

    first->data=10;
    first->next=second;
    second->data=20;
    second->next=third;
    third->data=30;
    third->next=nullptr;

    node* temp=head;
    while(temp!=nullptr){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
    return 0;
}