#include<iostream>
using namespace std;
void conquer(int arr[],int mid,int si,int ei)
{
int Merged[] = new int[ei-si+1];

int a=si;
int b=mid+1;
int i=0;

while (a<=mid && b<=ei)
{
    if(arr[a]<=arr[b])
    {
        Merged[i++]=arr[a++];
    }
}


}
void divide(int arr[],int si , int ei)
{
int mid = (si+ei)/2;
if(si>=ei)
{
    return;
}
divide(arr,si,mid);
divide(arr,mid+1,ei);
conquer(arr,mid,si,ei);

}
int main()
{
    int arr[]={3,4,6,7,10,21,8};
    int n = 7;
    divide(arr , 0 , n-1);
}