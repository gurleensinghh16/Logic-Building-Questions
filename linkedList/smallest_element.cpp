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

    int min=INT_MAX;
    while(temp!=nullptr){
        if(temp->data<min){
            min=temp->data;
        }
        temp=temp->next;
    }
    cout<<"Smallest element is : "<<min<<endl;
    return 0;
}