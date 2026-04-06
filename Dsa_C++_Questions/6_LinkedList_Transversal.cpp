#include<iostream>
using namespace std;
struct node
{
    int data ; 
    node * next;
};
void Transversal_func(node *ptr)
{
 // while (ptr->next !=NULL)
while (ptr !=NULL)
{
    cout<<"Data in the Linked list is : "<<ptr->data<<endl;
    ptr = ptr->next;
}

}


int main()
{
node *Head;
node *second;
node *third;

Head = (node *) malloc(sizeof(node));
second = (node *) malloc(sizeof(node));
third = (node *) malloc(sizeof(node));


Head->data = 12;
Head->next = second;

second->data=14;
second->next=third;

third->data=22;
third->next=NULL;


Transversal_func(Head);

}