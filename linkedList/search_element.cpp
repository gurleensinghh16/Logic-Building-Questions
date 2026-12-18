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

    node*head=first;

    first->data=10;
    second->data=25;
    third->data=30;
    forth->data=45;
    fifth->data=50;

    first->next=second;
    second->next=third;
    third->next=forth;
    forth->next=fifth;
    fifth->next=nullptr;

    int k;
    cout<<"Enter element : ";
    cin>>k;

    node* temp=head;
    while(temp!=nullptr){
        if(temp->data==k){
            cout<<"Element found : "<<endl;
            return 0;
        }
        temp=temp->next;
    }
    cout<<"Element not found : "<<endl;
    return 0;
}