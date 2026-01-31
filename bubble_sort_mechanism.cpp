#include<iostream>
using namespace std;
void print(int arr[],int n){
    cout<<"length of array :- "<<n<<endl;
    cout<<"current array:- "<<endl;
    for(int i=0;i<n;i++)cout<<arr[i]<<"  ";
    cout<<endl;
}
void print2(int arr[],int n){
    cout<<"updated array:- "<<endl;
    for(int i=0;i<n;i++)cout<<arr[i]<<"  ";
    cout<<endl;
}
void bub(int arr[],int n){
    if(n==1)return;
     print(arr,n);
        for(int j=0;j<n-1;j++){
            if(arr[j]>arr[j+1])swap(arr[j],arr[j+1]);}print2(arr,n);
           
    bub(arr,n-1);
}
int main (){
int arr[]={99,10,16,88,2,35},n=6;
bub(arr,n);
for(int i=0;i<n;i++)cout<<arr[i]<<"  ";
}