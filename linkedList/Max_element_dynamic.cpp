#include <iostream>
using namespace std;
int main ()
{
    struct node{
        int data;
        node* next;
    };
    int n;
    cout<<"Enter No. of nodes : ";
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