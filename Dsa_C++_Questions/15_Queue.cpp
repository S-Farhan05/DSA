#include<iostream>
using namespace std;
struct Queue
{
int size;
int f;
int b;
int *arr;
};
bool isFull(Queue *Q){
  if (Q->f == Q->size-1)
  {
    return 1;
  }
  else{
    return 0;
  }
  
}

bool isEmpty(Queue *Q)
{
  if (Q->b == Q->f  )
  {
    return 1 ; 
  }
  else
  {
    return 0 ;
  }
  
}
void De_queue(Queue *Q)
{
  if (isEmpty(Q))
  {
    cout<<"There are no values in a Queue : " <<endl;;

  }
  else
  {Q->b++;
    cout<<Q->arr[Q->b]<<endl;

  }
  
}
void En_queue(Queue *Q)
{
  
   if(isFull(Q))
   {
    cout<<"Queue is full : "<<endl;
   }
   else{
       Q->f++;
       cout<<"Enter data : "<<" " ;
       cin>>Q->arr[Q->f]; 
     
   }
}
int main()
{Queue *Q= (Queue *)malloc( sizeof(Queue));
cout<<"Enter the size of Queue : ";
cin>>Q->size;
Q->b = -1;
Q->f = -1;
Q->arr = (int *)malloc(Q->size*sizeof(int));

while (true)
{    
    int choice ;
    cout<<"Do u want to insert or View a value (Option 1/2 or 3 to exit default = insert)"<<" ";
    cin>>choice;
    if(choice == 2)
    {
        De_queue(Q);
    }
    else if (choice == 3)
    {
        break;
    }
    else{
        En_queue(Q); 
    }
   
       
}




}