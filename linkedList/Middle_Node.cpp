#include <iostream>
using namespace std;
int main ()
{
    struct node{
        int data;
        node* next;
    };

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

    if(head == nullptr) {
    cout << "List is empty";
    return 0;
    }

    // Searching middle element : 
    int middle=(n/2)+1;
    node* temp=head;
    for(int i=1;i<middle;i++){
        temp=temp->next;
    }
    cout<<"Middle element is : "<<temp->data<<endl;
    return 0;
}