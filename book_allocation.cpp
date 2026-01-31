#include<iostream>
using namespace std;
bool pos(int *arr,int n,int mid,int stu){
    int pagesum=0;int count=1;
    for(int i=0;i<n;i++){
    if(pagesum+arr[i]<=mid)pagesum+=arr[i];
    else{count++;
        pagesum=arr[i];
        if(count>stu||arr[i]>mid)return false;
    }
}return true;
}


int book(int arr[],int n,int stu,int s){int e;int sum=0;int ans=-1;
    for(int i=0;i<n;i++){
        sum+=arr[i];
        e=sum;
    }while(s<=e){
        int mid=s+(e-s)/2;
        if(pos(arr,n,mid,stu)){ans=mid;e=mid-1;            
        }else {s=mid+1;}
    }return ans;}

int main(){
int arr[]={10,30,50,70},n=4,s=0,stu=2;
cout<<book(arr,n,stu,s);
}