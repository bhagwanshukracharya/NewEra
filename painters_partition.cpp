#include<iostream>
using namespace std;

bool pos(int arr[],int k,int mid,int n,int s ){
    int lengthsum=0;int count=1;
    for(int i=0;i<n;i++){
    if(lengthsum+arr[i]<=mid)lengthsum+=arr[i];
    else{count++;
        lengthsum=arr[i];
        if(count>k || arr[i]>mid)return false;
        }
}return true;
}
int painter(int *arr,int k,int s,int e,int ans){
    while(s<=e){
    int mid=s+(e-s)/2;
    if(pos(arr,k,mid,5,s)){ans=mid;e=mid-1;}
    else{s=mid+1;}
    }return ans;
}
int main(){int arr[]={4,6,10,12,13},k=2,s=0,e=45,ans=-1;
cout<<painter(arr,k,s,e,ans)<<endl;

}