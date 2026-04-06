#include<iostream>
using namespace std;
struct my_Array
{
   int Total_Size;
   int Used_Size;
   int *ptr;
    /* data */
};
void Create_Array( my_Array * a , int t_size , int used_size)
{
  // (*a).Total_Size = t_size;
  // (*a).Used_Size= used_size;
  // (*a).ptr=(int *)(malloc( t_size* sizeof(int)));

  a->Total_Size=t_size;
  a->Used_Size=used_size;
  a->ptr=(int *)(malloc(t_size*(sizeof(int))));


}
void Set_Array(my_Array *a)
{
  int j;
  for(int i=0;i<a->Used_Size;i++)
  {
    cout<<"Enter Elements at index : " <<i<<endl;
    cin>>a->ptr[i];
  }
}
void Show_Array(my_Array *a){
for (int i = 0; i < a->Used_Size; i++)
{  cout<<"The value at index : "<<i<<" is :";
   cout<<a->ptr[i]<<endl;
}


}

int main(){
  // struct no need of struct keyword c++
   my_Array marks;
  Create_Array( &marks , 10 ,5);
  Set_Array(&marks);
  Show_Array(&marks);

  return 0;
}