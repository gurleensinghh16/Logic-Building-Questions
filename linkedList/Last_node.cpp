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
    node* forth=new node();
    node* fifth=new node();

    first->data=10;
    second->data=20;
    third->data=30;
    forth->data=40;
    fifth->data=50;

    first->next=second;
    second->next=third;
    third->next=forth;
    forth->next=fifth;
    fifth->next=nullptr;

    node* head=first;
    node* temp=head;

    while(temp!=nullptr){
        if(temp->next==nullptr){
            cout<<temp->data<<" is last node : ";
        }
        temp=temp->next;
    }



    return 0;
}