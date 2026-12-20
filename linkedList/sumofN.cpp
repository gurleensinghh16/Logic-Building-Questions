#include <iostream>
using namespace std;
int main ()
{
    struct node{
        int data;
        node* next;
    };

    int n;
    cout<<"Enter Number of nodes : ";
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
    int sum=0;
    while(temp!=nullptr){
        sum+=temp->data;
        temp=temp->next;
    }
    cout<<"Sum of all nodes is : "<<sum<<endl;
    return 0;
}