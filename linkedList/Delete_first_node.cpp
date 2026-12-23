#include <iostream>
using namespace std;
int main ()
{
    struct node{
        int data;
        node* next;
    };

    int n;
    cout<<"Enter size of linked list ; ";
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

node* temp=head;
head=head->next;
delete temp;
cout<<"Linked list after deleting first node is : ";
temp=head;
while(temp!=nullptr){
    cout<<temp->data<<" ";
    temp=temp->next;
}
cout<<endl;
    return 0;
}