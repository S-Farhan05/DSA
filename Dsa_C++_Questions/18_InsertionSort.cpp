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


void print(int arr[],int size)
{  for (int i = 0; i < size; i++)
{
    cout<<"Element at index " <<i<<":"<<arr[i]<<endl;
}

    
}


void insert_Sort(int arr[] , int size)
{
   for (int i = 1; i < size; i++)
   {
    int current = arr[i];
    int j = i -1 ;

    while (arr[j]>current && j>=0)
    {
        arr[j+1] = arr[j];
        j--;
    }
    arr[j+1] = current ; 
    
   }
   

}


int main()
{   int size;
    cout<<"Enter size of array : ";
    cin>>size;
    int arr[size];

    create_Array(arr,size);
    insert_Sort(arr,size);
    
    print(arr,size);

}