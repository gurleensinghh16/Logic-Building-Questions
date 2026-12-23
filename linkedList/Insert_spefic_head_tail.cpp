#include <iostream>
using namespace std;
int main ()
{
    struct node{
        int data;
        node* next;
    };
    
    // Dynamic linked list and  values : 

    int n;
    cout<<"Enter size of linked list : ";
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

    cout<<"Current Linked list is : ";
    node* temp1=head;
    while(temp1!=nullptr){
        cout<<temp1->data<<" ";
        temp1=temp1->next;
    }
    cout<<endl;

    // Adding new node at specific position : 
    int position,element;
    cout<<"Enter new element : ";
    cin>>element;
    cout<<"Enter position : ";
    cin>>position;

    // Position validation :
    if(position < 1 || position > n + 1){
    cout << "Invalid position";
    return 0;
}

    node* newnode=new node();
    node* temp2=head;
    newnode->data=element;
    newnode->next=nullptr;

    if(head == nullptr){ // If linked list is empty : 
    head = newnode;
    tail = newnode;
    return 0;
}

    if(position==1 || position==n+1){
        if(position==1){
            newnode->next=head;
            head=newnode;
        }
        else{
            tail->next=newnode;
            tail=newnode;
        }
    }
    else{
    for(int i=1;i<position-1;i++){
        temp2=temp2->next;
    }
    newnode->next=temp2->next;
    temp2->next=newnode;
    }
    // Printing updated linked list : 
    cout<<"Updated linked list is : ";
    temp2=head;
    while(temp2!=nullptr){
        cout<<temp2->data<<" ";
        temp2=temp2->next;
    }
cout<<endl;
    
    return 0;
}