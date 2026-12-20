#include <iostream>
using namespace std;
int main ()
{
    struct node{
        int data;
        node* next;
    };

    int n;
    cout<<"Enter No. of nodes  : ";
    cin>>n;

    node* head=nullptr;
    node* tail=nullptr;

    cout<<"Enter values : ";
    for(int i=0;i<n;i++){
        node* newNode=new node();
        cin>>newNode->data;

        newNode->next=nullptr;

        if(head==nullptr){
            head=newNode;
            tail=newNode;
        }
        else{
        tail->next=newNode;
        tail=newNode;
        }
    }
    cout<<"Linked list is : ";
    node* temp=head;
    while(temp!=nullptr){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
    return 0;
}