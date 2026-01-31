#include<iostream>
using namespace std;
void print(int arr[],int p){
    cout<<"pivot_index -> "<<p<<endl;
    cout<<"current array:- "<<endl;
    for(int i=0;i<4;i++)cout<<arr[i]<<"  ";cout<<endl;
}void print(int arr[],int s,int e){
    cout<<"s -> "<<s<<endl;
    cout<<"e -> "<<e<<endl;
    cout<<"current array:- "<<endl;
    for(int i=0;i<4;i++)cout<<arr[i]<<"  ";cout<<endl;
}
int partition(int arr[],int s,int e){
    int pivot=arr[s];
    int count=0;
    for(int i=s+1;i<e+1;i++){
        if(arr[i]<=pivot)count++;
    }
    int pivot_index=s+count;
    swap(arr[s],arr[pivot_index]);
    int i=s ,j=e;
   while(i<pivot_index && j>pivot_index){
        while(arr[i]<=pivot){i++;}
        while(arr[j]>pivot){j--;}
        if(i<pivot_index&&j>pivot_index) {swap(arr[i++],arr[j--]);}
   }return pivot_index;
}


void quicksort(int*arr,int s,int e){
    if(s>=e)return;
    int p=partition(arr,s,e);
    //print(arr,s,p-1);
    quicksort(arr,s,p-1);
    quicksort(arr,p+1,e);
    //print(arr,p+1,e);
}
int main(){int arr[]={5,1,2,3,4,52,6,0,0,11},s=0,e=9;
quicksort(arr,s,e);
for(int i=0;i<e+1;i++){
    cout<<arr[i]<<"  ";
}cout<<endl;

}