#include<iostream>
using namespace std;

void create_Array(int arr[],int size)
{
 for (int i = 0; i < size; i++)
 {
    cout<<"Enter the element at index : "<<i<<" ";
    cin>>arr[i];
    
 }
 

}

void sorting(int arr[] ,int size )
{
 int is_Sorted = 0 ; 
 for(int i =1 ; i<size ; i++)
 {    is_Sorted = 1;
     for (int  j = 0 ; j<size-i ;j++)
     {
        if (arr[j]>arr[j+1])
        {
           int temp;
           temp = arr[j];
           arr[j] = arr[j+1];
           arr[j+1] = temp;
           is_Sorted = 0;
        }
        
       if(is_Sorted) 
       {
        return;
       }
     }
     

 }

}

void print(int arr[],int size)
{  for (int i = 0; i < size; i++)
{
    cout<<"Element at index " <<i<<":"<<arr[i]<<endl;
}

    
}



int main()
{   int size;
    cout<<"Enter size of array : ";
    cin>>size;
    int arr[size];

    create_Array(arr,size);
    sorting(arr ,size );
    print(arr,size);

}