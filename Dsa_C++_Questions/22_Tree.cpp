#include<iostream>
using namespace std;
struct Node
{
    int data ;
    Node * Left ;
    Node *Right ; 
};

Node * Create_Node(int val)
{
Node *N =(Node *)malloc(sizeof(Node));
N->data = val;
N->Left =NULL;
N->Right =NULL;

return N;

}
void preOrder(Node *root)
{
if(root!=NULL)
{
  cout<<root->data<<" ";
  preOrder(root->Left);
  preOrder(root->Right);
}

}
void postOrder(Node * root)
{
    if (root!=NULL)
    {
        postOrder(root->Left);
        postOrder(root->Right);
        cout<<root->data<<" ";
        
    }
    
}

void inOrder(Node *root)
{
    if(root != NULL)
    {
        inOrder(root->Left);
        cout<<root->data<<" ";
        inOrder(root->Right);
    }
}

int main()
{
Node * p = Create_Node(2);
Node * P1 = Create_Node(6);
Node * P2 = Create_Node(4);
Node * P3 = Create_Node(12);
Node * P4 = Create_Node(6);

p->Left = P1;
p->Right = P2;

P2 ->Left =NULL;
P2->Right =P3;

P3->Left =P4;
P3->Right =NULL;
preOrder(p);
cout<<endl;
inOrder(p);
cout<<endl;
postOrder(p);
}