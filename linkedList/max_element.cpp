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

    node* head=first;

    first->data=15;
    second->data=8;
    third->data=42;
    forth->data=23;
    fifth->data=11;

    first->next=second;
    second->next=third;
    third->next=forth;
    forth->next=fifth;
    fifth->next=nullptr;

    node* temp=head;
    int max_elt=INT_MIN;
    while(temp!=nullptr){
        if(temp->data>max_elt){
            max_elt=temp->data;
        }
        temp=temp->next;
    }
    cout<<"Maximum element is : "<<max_elt<<endl;
    return 0;
}