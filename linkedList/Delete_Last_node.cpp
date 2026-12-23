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
for(int i=1;i<n-1;i++){
    temp=temp->next;
}
node* temp1=temp->next;
temp->next=nullptr;
tail=temp;
delete temp1;

cout<<"Linked list after deleting last node is : ";
temp=head;
while(temp!=nullptr){
    cout<<temp->data<<" ";
    temp=temp->next;
}
cout<<endl;
    return 0;
}