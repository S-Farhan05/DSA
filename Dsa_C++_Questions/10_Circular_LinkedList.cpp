#include<iostream>
using namespace std;
struct Node
{
    int data ;
    Node *next;
};


void Create_List(Node * Head , int size)

{ 
    
    Node *Temp = Head ; 
    for(int i=0 ;i<size ; i++){

    cout<<"Enter The Data at Node : "<<i+1<<" ";
    cin>>Temp->data;

     if(i!=size-1)
    {
    Temp->next = (Node *)(malloc(sizeof(Node)));
    Temp = Temp->next;
    }
  else{
    Temp->next =Head;
  }

}
}
void Display_List(Node *Head)
{
    Node *Temp =Head ;
    do
    {
    {
        cout<<Temp->data<<" ";
        Temp = Temp->next;
        
    }}while (Temp!=Head);
    cout<<endl;

}


int main()
{
int size ;
cout<<"Enter Size Of Linked_List : ";
cin>>size;

Node * Head = (Node *)malloc(sizeof(Node));
Create_List(Head , size);
Display_List(Head);

// cout<<"Enter Any Number to insert "<<" "<<endl;
// int val ; 
// cin>>val;
// cout<<"At which Index you wanna Insert : "<<endl;
// int index;
// cin>>index;



}
