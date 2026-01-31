#include<iostream>
using namespace std;
void sort(int*arr,int n){int s=0,e=n-1;
    while(s<=e){
        while(arr[s]!=1 ){
            s++;
        }
        while (arr[e]!=0)
        {
            e--;
        }
        if(s<=e){
            swap(arr[s++],arr[e--]);
        }
        
    }
    cout<<"the arr is :- "<<endl;
    for(int i=0;i<n;i++)cout<<arr[i]<<"  ";
    cout<<endl;
}
int main(){
    int arr[]={0,1,1,0,0,1,0,1,0,1,0,0,1},n=13;
    sort(arr,n);
}