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
      
       cout<<arr[i]<<" ";
    }
    cout<<endl;
}


void display_arrr(int arr[] , int size)
{
    cout<<"The Upadted Array Becomes : "<<endl;
    for(int i=0 ; i<size ; i++){
      
    cout<<arr[i]<<" ";
 }
 cout<<endl;
}


string insertion(int arr[] , int &size,int cap , int ind , int num){
   
    bool Condition = true;
        if(size==cap)
        {
            return("No space Insertion Failed");
        }

        // for(int i=ind ; i<=size-1;i++)
        else{
        for(int i=size-1 ; i>=ind;i--)
        {
            arr[i+1]=arr[i];
        }  
           arr[ind] = num;
           size++;
    return("Insertion Done Succesfully");}

}


int main(){

    cout<<"Insertion in an Unsorted array "<<endl;
    int capacity = 100; // Hard_coated for now
    cout<<"Enter How many elements to add in an array :"<<endl;
    int size;
    cin>>size;
    int arr[size];


    display_arr(arr,size);
    cout<<"What Number you want to insert : "<<endl;
    int num;
    cin>>num;
    cout<<"The index you want to enter at : "<<endl;
    int index;
    cin>>index;
    cout<< insertion(arr,size,capacity,index,num)<<endl;
    display_arrr(arr,size);

return 0;
}