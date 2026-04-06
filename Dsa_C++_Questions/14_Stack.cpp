#include<iostream>
using namespace std;
struct Stack
{
   int size;
   int top;
   int *arr;
};
int isFull(Stack *ptr){

    if(ptr->top==ptr->size-1)
    {
        return 1;
    }
    else{
        return 0 ;
    }

}

int (isEmpty(Stack*S)){

    if(S->top == -1)
    {
        return 1;

    }
    return 0;
}


void push(Stack*S){
    S->top++;
    int value;
    cout<<"Enter your number data : ";
    cin>>value;
    S->arr[S->top] = value;
  
   
}
void pop(Stack *S)
{
//   for(S->arr ; i>=0 ; i--)
//   {
//     cout<<S->arr[i]<<" ";
//   }
while (S->top>-1)
{
     cout<<S->arr[S->top]<<" ";
     S->top--;
}
free(S);
}

int main()
{
Stack *S=(Stack *)malloc(sizeof(Stack));   
cout<<"Enter Size of stack :";
cin>>S->size;
S->arr = (int *)malloc(S->size * sizeof(int));
S->top = -1;
bool condition = true;
while (condition)
{
 


cout<<"Enter Data / Print all / Print last element (1/2/3)(default = Enter) : ";
string choice;
cin>>choice;

if (choice == "1"){
    if(!isFull(S))
    {
       push(S);
    }
    else{
        cout<<"Stack Overflow!! Cant add any more .. wanna Print? "<<endl;;
    }
}
else if(choice=="2")
{
    if(!isEmpty(S))
    {
           pop(S);
    }
    else
    {
        cout<<"Cant pop !! List empty";
    }

    condition =false;
}
else{
    cout<<"Enter within the range : "<<endl;
}
 // i=1 
 // ptr->top-i+1
}
}