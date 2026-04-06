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
int Partition(int arr[] , int low ,int high)
{
  int pivot = arr[low];
  int i = low+1;
  int j = high;
  int temp;

  do{  
  while(arr[i]<= pivot)
  {
    i++;
  }
  

  while(arr[j]>pivot)
  {
    j--;
  }

  if(i<j)
  {
    temp = arr[i];
    arr[i] = arr[j];
    arr[j] = temp;
  }}while(i<j);

  temp = arr[low];
  arr[low] =arr[j];
  arr[j] = temp;
  return j ;

}

void  Quick_Sort(int arr[], int low , int high)
{

    if (low<high)
    {
        int PartitionIndex = Partition(arr , low ,high);
        Quick_Sort(arr, low ,PartitionIndex-1);
        Quick_Sort(arr , PartitionIndex +1 , high);
    }
}


int main()
{   int size;
    cout<<"Enter size of array : ";
    cin>>size;
    int arr[size];

    create_Array(arr,size);
    Quick_Sort(arr,0 , size-1); 
    print(arr,size);

}