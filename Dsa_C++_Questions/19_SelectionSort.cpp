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
void select_Sort(int arr[],int size)
{
 for(int i = 0 ; i<size-1 ;i++)

 for (int  j=i+1 ; j<size ; j++)
 {
    if(arr[i]>arr[j])
    {   int temp;
        temp = arr[j];
        arr[j] =arr[i];
        arr[i] =temp;
    }
 }
 


}


int main()
{   int size;
    cout<<"Enter size of array : ";
    cin>>size;
    int arr[size];

    create_Array(arr,size);
    select_Sort(arr,size); 
    print(arr,size);

}