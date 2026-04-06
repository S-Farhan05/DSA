#include<iostream>
using namespace std;
struct Node
{
  int data ; 
  Node * Next;
  Node * Prev ; 
};
void Create_List(Node *Head , int size)
{
int i = 1 ; 
Node *ptr =Head;
cout<<"Enter The data you want to add at Node : "<<i;
cin>>ptr->data;
ptr->Prev=NULL;

while(i<size)
{   i++;
    ptr->Next =(Node *)malloc(sizeof(Node));
    ptr->Next->Prev = ptr;
    ptr=ptr->Next;
    cout<<"Enter The data you want to add at Node : "<<i<<" ";
    cin>>ptr->data;
   

}



ptr->Next =NULL;
}
void display_List(Node *Head)
{
   Node *ptr = Head;
   do
   {
    cout<<ptr->data<<" ";
    ptr = ptr->Next;
   }while(ptr != NULL);
   cout<<endl;
}
int main()
{
 int size ; 
 cout<<"Enter the size of ur Linked List : "<<" ";
 cin>>size;
 Node *Head = (Node *)malloc(sizeof(Node));
 Create_List(Head , size);
 display_List(Head);
}


// void display_List_Reverse(Node *Head)
// {
//     Node *ptr = Head;
    
//     // Step 1: Go to the last node
//     while(ptr->Next != NULL)
//     {
//         ptr = ptr->Next;
//     }

//     // Step 2: Now ptr is at last node
//     // Print while moving backward
//     while(ptr != NULL)
//     {
//         cout << ptr->data << " ";
//         ptr = ptr->Prev;
//     }
//     cout << endl;
// }
