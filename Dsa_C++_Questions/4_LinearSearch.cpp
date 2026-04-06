#include<iostream>
using namespace std;

void Linear(int arr[],int size)
{   int toSearch;
    cout<<"What Value you want to Search : "<<endl;
    cin>>toSearch;
    int i=0;
    while (i<=size)
    {
        /* code */

        if (arr[i]==toSearch)
        {
            cout<<"The Value is founded at index -> "<<i;
            break;
        }
        if(i==size)
        {
            cout<<"Value not Found :";
        }
        i++;
    }
}


void array(int arr[],int size)
{
    for (int i=0;i<size;i++)
    {
        cout<<"Enter Value at index : "<<i<<endl;
        cin>>arr[i];
    }
}
int main()
{
cout<<"Enter The size of an Array : "<<endl;
int size;
cin>>size;    
int arr[size];

array(arr,size);
Linear(arr,size);

}