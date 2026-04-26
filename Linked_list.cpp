#include<iostream>
using namespace std;
struct Node
{
   int data;
   Node *next;
};

// class Node{
//     int data;
//     Node*next;
// };

Node *head=NULL;
void insert(int n)
{
    Node *newNode=new Node;
    newNode->data=n;
    newNode->next=head;
    head=newNode;
}


void print()
{
    cout<<"Data element in single linked list "<<endl;
    Node *temp=head;
while (temp!=NULL)
{
   cout<<temp->data<<" ";
   temp=temp->next;

}

}

int main()
{
    insert(1);
    insert(4);
    insert(7);

    print();
}





