#include<iostream>
using namespace std;
struct Node
{
  int data;
  Node *left;
  Node *Right;
};

void PreOrder(Node *root)
{
   if(root!=NULL)
   {
    cout<<root->data<<" ";
    PreOrder(root->left);
    PreOrder(root->Right);
   }
   
}

bool toSearch(Node * root , int key)
{
    if(root==NULL)
    {
        return 0;
    }
    else if (root->data == key)
    {
        return 1;
    }
    else if (root->data < key)
    {
        toSearch(root->left,key);
    }
    else{
        toSearch(root->Right,key);
    }
    
    
}
// void insert(struct node *root, int key){
//     struct node *prev = NULL;
//     while(root!=NULL){
//         prev = root;
//         if(key==root->data){
//             printf("Cannot insert %d, already in BST", key);
//             return;
//         }
//         else if(key<root->data){
//             root = root->left;
//         }
//         else{
//             root = root->right;
//         }
//     }
//     struct node* new = createNode(key);
//     if(key<prev->data){
//         prev->left = new;
//     }
//     else{
//         prev->right = new;
//     }
//  }

void PostOrder(Node *root)
{
   if(root!=NULL)
   {
     PostOrder(root->left);
     PostOrder(root->Right);
     cout<<root->data<<" ";
    
   }
}

void InOrder(Node * root)
{  if (root!=NULL)
{
    InOrder(root->left);
    cout<<root->data<<" ";
    InOrder(root->Right);

}
}
int isBst(Node *root)
{
static Node *prev =NULL;
if(root!=NULL)
{
    if(!isBst(root->left))
    {
       return 0 ;
    }

    if (prev!=NULL && root->data<=prev->data)
    {
        return 0;
    }
    prev =root;
    return isBst(root->Right);
    
    
}
else
{
 return 1;
}

}

Node* Create(int num)
{
Node * P = (Node *)malloc(sizeof(Node));
P->data =num;
P->left = P->Right =NULL;
return P;
}
int main()
{
Node * N =Create(20);
Node * P =Create(18);
Node * R =Create(22);
Node * Q =Create(15);
Node * Z =Create(19);

N->left = P;
N->Right =R;

P->left = Q;
P->Right=Z;

PreOrder(N);
cout<<endl;
PostOrder(N);
cout<<endl;
InOrder(N);
cout<<endl;
cout<<isBst(N);
cout<<endl;

cout<<toSearch(N , 20);
cout<<endl;
// insert(N,10);
}