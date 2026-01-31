#include<iostream>
using namespace std;
void print(int arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }cout<<endl;
}
bool check_rotate(int*arr,int n){int i=0;
    int count=0;
    if(arr[i]<arr[n-1])count++;
    for(i=0;i<n-1;i++){
        if(arr[i]>arr[i+1]){count++;}//if(count>1)return false;}
    }return count<=1;
    
}
int main(){
    int arr[]={1,2,3,4,5,6},k=4,n=6;
    cout<<"original list:- "<<endl;
    print(arr,n);
    check_rotate(arr,n)?cout<<"sorted list or rotated list  "<<endl:cout<<" not rotated "<<endl;
    print(arr,n);

}
