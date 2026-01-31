#include<iostream>
using namespace std;
int lbinary(int *arr,int s,int e,int key){int temp=-1;
    while(s<=e){
        int mid=s+(e-s)/2;
        if(arr[mid]==key){temp=mid;e=mid-1;}
        if(arr[mid]<key)s=mid+1;
        if(arr[mid]>key)e=mid-1;
         }return temp;
}
int rbinary(int *arr,int s,int e,int key){int temp=-1;
    while(s<=e){
        int mid=s+(e-s)/2;
        if(arr[mid]==key){temp=mid;s=mid+1;}
        if(arr[mid]<key)s=mid+1;
        if(arr[mid]>key)e=mid-1;
         }return temp;
}

int main(){
    int arr[]={1,2,2,2,2,2,4,5},s=0,e=6,key=2;
    cout<<"leftmost index:- "<<lbinary(arr,s,e,key)<<endl;
    cout<<"rightmost index:- "<<rbinary(arr,s,e,key)<<endl;
}