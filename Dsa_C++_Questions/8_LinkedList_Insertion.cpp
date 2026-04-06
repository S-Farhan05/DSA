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
    Temp->next =NULL;
  }

}
}
void Display_List(Node *Head)
{
    Node *Temp =Head ;
    while (Temp!=NULL)
    {
        cout<<Temp->data<<" ";
        Temp = Temp->next;
        
    }
    cout<<endl;

}
Node *Insert_End(Node *Head , int val , int index){
  // int i =1;
  // Node *ptr = Head;
  // Node *P = (Node *)(malloc(sizeof(Node)));
  // while(i!= index)
  // {
  //   ptr = ptr->next;
  //   i++;
  // }

  // P->data = val;
  // P->next=NULL;
  // ptr->next = P;
  // return Head;

Node *ptr = Head;
Node *p =(Node *) malloc(sizeof(Node));
p->data = val;

while(ptr->next !=NULL)
{
  ptr = ptr->next;
}
ptr->next = p;
p->next =NULL;
return Head;

}




Node * Insert_Begin(Node *Head , int data)
{
    
Node *ptr = (Node *)malloc(sizeof(Node));
ptr->data = data;
ptr->next =Head;
return ptr;

}



Node *Insert_Between(Node *Head , int val , int index)
{
Node * p = Head ; 
Node *New = (Node *)(malloc(sizeof(Node)));
int i=1;
while(i< index-1 ){ // i != index - 2 ; 
p = p->next;
i++;
}
New->data = val;
New->next = p->next;
p->next=New;

return Head;
}

Node *Node_Insertion(Node *Head )
{
Node *previous = Head;
Node *Next = Head->next;
Node *second = (Node*)malloc(sizeof(Node));
second->data=14;

previous->next = second;
second->next = Next;

return Head;


}



int main()
{
int size ;
cout<<"Enter Size Of Linked_List : ";
cin>>size;

Node * Head = (Node *)malloc(sizeof(Node));
Create_List(Head , size);
Display_List(Head);
cout<<"Enter Any Number to insert "<<" "<<endl;
int val ; 
cin>>val;
cout<<"At which Index you wanna Insert : "<<endl;
int index;
cin>>index;



if(index==1)
{
  Head = Insert_Begin(Head , val);}
else if(index==size)
{
  Head =Insert_End(Head , val ,index ); // we use index thats why i dont use while(p->next != Null in cond)
}
else if(index>size)
{
  cout<<"Index cant be Greater than the size of the linked list "<<endl;
}
else {
Head = Insert_Between(Head ,val , index); 
}
Display_List(Head);



// Case No 4 Node Given for insertion pointer node 

Head = Node_Insertion(Head);
Display_List(Head);

}