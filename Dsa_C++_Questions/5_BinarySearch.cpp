#include<iostream>
using namespace std;

void binary_functionn(int arr[] , int size)
{   int toSearch;
    int l=0 , r=size-1 ;
    cout<<"What value you want to Search in an sorted Array : "<<endl;
    cin>>toSearch;


    while(l<=r)
    {   
        int mid = (l+r)/2;
        if(arr[mid]==toSearch)
        {
            cout<<"The Value is Founded at index : "<<mid;
            return ; 
        }
        else if(toSearch>arr[mid])
        {
            l=mid+1;
        }
        else
        {
            r=mid-1;
        }
      
    }
    cout<<"Value Not found  / Incorrect";
}



void displayarr(int arr[] ,int size)
{   cout<<"The Current sorted Array is : "<<endl;
    for(int i=0 ; i<size ; i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
int main(){
    int arr[10]={6,12,13,18,34,55,77,100,120,121};
    
    displayarr(arr,10);
    binary_functionn(arr,10);
    // size= sizeof(arr)/sizeof(int);
  
return 0;





}