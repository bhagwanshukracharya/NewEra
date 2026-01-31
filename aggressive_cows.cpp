#include<iostream>
#include<algorithm>
using namespace std;
bool pos(int arr[],int n,int mid,int cows,int s,int e){int count =1;
    int lastpos=arr[0];
    for(int i=1;i<n;i++){
    if(arr[i]-lastpos>=mid){count++;lastpos=arr[i];if(count==cows)return true;}
     } return false;
}

int cow(int arr[],int n,int cows,int s,int e){int ans=0;
    while(s<=e){
        int  mid=s+(e-s)/2;
        if(pos(arr,n,mid,2,s,e)){ans=mid;s=mid+1;}
        else{e=mid-1;}

    }return ans;
}
int main(){int arr[]={4,1,3,6,2,5},n=6,s=0,e=6,cows=2;sort(arr,arr+n);
cout<<cow(arr,n,cows,s,e);
}