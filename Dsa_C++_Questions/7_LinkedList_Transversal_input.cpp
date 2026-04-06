#include<iostream>
using namespace std;

struct Node
{
  int data ; 
  Node * next ;
};

void Display_List(Node *Head)
{
  Node *ptr  =Head;
  while(ptr != NULL)
  {
    cout<<ptr->data<<" ";
    ptr = ptr->next;
  }


}
void Create_List(Node *Head ,int size)
{  
    
 Node *ptr =Head ; 
 for(int i = 0 ; i<size ; i++)
 {   
    cout<<"Enter Element Data at Node :"<<i+1<<" ";
    cin>>ptr->data;

    if(i!=size-1)
    {
        ptr->next=(Node *)(malloc(sizeof(Node)));
        ptr = ptr->next;
    }
    else{
        ptr->next = NULL;
    }

 }

}

int main(){
    int size;
    cout<<"How many elements u want to add in Linked_List  : ";
    cin>>size;

 Node *Head;
 Head = (Node *)(malloc(sizeof(Node)));

 Create_List(Head , size);
 Display_List(Head);

}
