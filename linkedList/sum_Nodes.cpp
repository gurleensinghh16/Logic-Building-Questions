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
    second->data=20;
    third->data=30;

    first->next=second;
    second->next=third;
    third->next=nullptr;

    node* temp=head;
    int sum=0;
    while(temp!=nullptr){
        sum+=temp->data;
        temp=temp->next;
    }
    cout<<"total sum is :  "<<sum<<endl;
    return 0;
}