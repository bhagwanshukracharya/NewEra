#include<iostream>
using namespace std;
void Insertion(int *arr,int n){
    for(int i=1;i<n;i++){int temp=arr[i];int j=i-1;
        for(;j>=0;j--){
            if(arr[j]>temp)
                arr[j+1]=arr[j];
            else
            break;

        }arr[j+1]=temp;
    }
    cout<<"sorted arry is :- "<<endl;
    for(int i=0;i<n;i++)cout<<arr[i]<<"  ";
}
int main(){
        int arr[]={10,4,5,3,11},n=5;
        
        Insertion(arr,n);
}