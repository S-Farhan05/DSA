#include<iostream>
using namespace std;
struct Node
{
  int data;
  Node *left;
  Node *Right;
};


Node* Create(int num)
{
Node * P = (Node *)malloc(sizeof(Node));
P->data =num;
P->left = P->Right =NULL;
return P;
}
int main()
{
Node * N =Create(2);
Node * P =Create(4);
Node * R =Create(9);
Node * Q =Create(10);
Node * Z =Create(8);

N->left = P;
N->Right =R;

P->left = Q;
P->Right=Z;
}