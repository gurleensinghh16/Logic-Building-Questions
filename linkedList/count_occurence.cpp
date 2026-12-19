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

    first->data=10;
    second->data=10;
    third->data=10;
    forth->data=40;
    fifth->data=50;

    first->next=second;
    second->next=third;
    third->next=forth;
    forth->next=fifth;
    fifth->next=nullptr;

    node* head=first;
    node* temp=head;

    int n,count=0;
    cout<<"Enter number need to count : ";
    cin>>n;

    while(temp!=nullptr){
        if(temp->data==n){
            count++;
        }
        temp=temp->next;
    }
    cout<<"occurence of "<<n<<" : "<<count<<endl;
    return 0;
}