#include<iostream>
using namespace std;
void display_arr(int arr[] , int size)
{
 for(int i=0 ; i<size ; i++){
    cout<<"Enter the element at index : "<<i<<endl;
    cin>>arr[i];
 }


// print transversal 

    for(int i=0 ; i<size ; i++){
      
       cout<<arr[i];
    }
    cout<<endl;
}


void display_arrr(int arr[] , int size)
{
    cout<<"The Upadted Array Becomes : "<<endl;
    for(int i=0 ; i<size ; i++){
      
    cout<<arr[i];
 }
 cout<<endl;
}


string deletion(int arr[],int &U_size , int capa ,int index)
{
     if(index>=U_size )
     {
        return("Invalid Index || Enter from Used Memory Indexes ");
     }
     else{
        for(int i = index ; i<U_size-1;i++)
        {
            arr[i]=arr[i+1];
        }
        U_size--;

        return("Deleted Successfully");
     }

}
int main()
{
    cout<<"Insertion in an Unsorted array "<<endl;
    int capacity = 3; // Hard_coated for now
    cout<<"Enter How many elements to add in an array :"<<endl;
    int size;
    cin>>size;
    int arr[size];


    display_arr(arr,size);
    cout<<"Now Performing Deletion at prefered index  "<<endl;
    cout<<"The index you want to Delete : "<<endl;
    int index;
    cin>>index;
    cout<< deletion(arr,size,capacity,index)<<endl;
    display_arrr(arr,size);


    return 0;

}