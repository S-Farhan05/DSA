#include<iostream>
using namespace std;
struct Node
{
    int data ; 
    Node * next;
};

void Create_List(Node *Head,int size)
{ 
    Node *ptr = Head;
    for(int i =1 ; i<=size;i++)
    {
    cout<<"Enter your data at Node : "<< i <<" ";
    cin>>ptr->data;

    if(i<size)
    {
     ptr->next = (Node *)malloc(sizeof(Node));
     ptr = ptr->next;
    }
    }
    ptr->next=Head;
}

void display_List(Node *Head)
{
   Node *ptr = Head;
   do
   {
    cout<<ptr->data<<" ";
    ptr = ptr->next;
   }while(ptr != Head);
   cout<<endl;

   // Lets strom and think of another way to do this 

//    Node * ptr = Head ; 

//    cout<<ptr->data;
//    ptr=ptr->next;

//    while(ptr != Head)
//    {
//     cout<<ptr->data;
//     ptr = ptr->next;
//    }


}
Node * insertion_List(Node * Head)
{int val;
 cout<<"Enter The value to insert at Head : "<<" ";
 cin>>val;


 Node *ptr = (Node *)malloc(sizeof(Node));
 ptr->data = val;
 Node *p = Head->next;
 while(p->next!= Head)
 {
    p = p->next;
 }

 p->next = ptr;
 ptr->next=Head;
 Head =ptr;
 return Head;


}


int main(){
int size;
cout<<"Enter The size of the circular Linked list : "<<" ";
cin>>size;

Node *Head = (Node *)(malloc(sizeof(Node)));

Create_List(Head,size);
display_List(Head);
Head = insertion_List(Head);
display_List(Head);

}