#include<iostream>
using namespace std;
void print(int arr[],int n){cout<<"current array:- "<<endl;
for(int i=0;i<n;i++){
    cout<<arr[i]<<"  ";
}cout<<endl;}
void selection_sort(int *arr,int n){
    for(int i=0;i<n-1;i++){
        int min_index=i;
        for(int j=i+1;j<n;j++){
            if(arr[min_index]>arr[j]){min_index=j;}
                }{swap(arr[min_index],arr[i]);print(arr,n);}
    }cout<<"array after sort:- "<<endl;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";}
        cout<<endl;
    

}
int main(){
int arr[]={4,1,2,5,3,6},n=6;
cout<<"given array:- "<<endl;
for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";}
        cout<<endl;
selection_sort(arr,n);
}