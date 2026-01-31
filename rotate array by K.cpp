#include<iostream>
using namespace std;
void print(int arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<"  ";
    }cout<<endl;
}
void rotate(int*arr,int k,int n){int temp[n]={0};
    for(int i=0;i<n;i++){
        temp[(k+i)%n]=arr[i];
    }
     for(int i=0;i<n;i++){
        arr[i]=temp[i];
        }
}
int main(){
    int arr[]={1,2,3,4,5,6},k=4,n=6;
    cout<<"original list:- "<<endl;
    print(arr,n);
    rotate(arr,k,n);
    cout<<"sorted list:- "<<endl;
    print(arr,n);
}
