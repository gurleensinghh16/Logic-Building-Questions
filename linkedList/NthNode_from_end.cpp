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

    for(int i=0;i<n;i++){
        node* newnode=new node();
        cin>>newnode->data;

        
    }

    return 0;
}