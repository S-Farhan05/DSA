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

Node * Begin_Delete(Node *Head){
   
    Node *ptr = Head ; 
    Node *temp = Head->next;
    Head = temp;
    free(ptr);

    return Head;
    

}

Node * Between_Delete(Node *Head ,int index){

    Node *ptr = Head;
    Node *temp;
    int i = 1;

    while(i<index-1)
    {
        ptr = ptr->next;
        i++;
    }
    temp = ptr->next;
    ptr->next = temp->next;

    free(temp);

    return Head;

}

Node * End_Delete(Node *Head,int index)
{
Node * ptr = Head;
Node * nex= Head->next;
while(nex->next!=NULL){

   ptr=ptr->next;
   nex=nex->next;
}
ptr->next =NULL;
free(nex);
return Head;

}


Node *Delete_Val(Node *Head , int val)
{
Node *ptr =Head;
Node*nex = Head->next;
while (nex->data!=val && nex->next!=NULL)
{
   nex = nex->next;
    ptr = ptr->next;
}
if(nex->data == val)
{
ptr-> next = nex->next;
free(nex);
}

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

cout<<"Do you want to delete by Index ? (Y/N) (Default = Yes) : "<<" ";
char choice;
cin>>choice;
bool flag =true;
if(choice=='n'||choice=='N')
{ flag = false;}



if (flag)
{
    
cout<<"Which index to Delete : "<<endl;
int index;
cin>>index;
int val ; 
if(index == 1)
{
    Head = Begin_Delete(Head);
}
else if(index < size && index >1)
{
    Head = Between_Delete(Head,index);
}
else if(index == size)
{
    Head = End_Delete(Head,index);
}}
else{
    cout<<"Enter the val to Delete from The Linked_List : ";
    int val;
    cin>>val;

    Delete_Val(Head , val);
}
Display_List(Head);

return 0 ;
}