#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int binary(int N,int s,int e){
    int mid;int ans=-1;
    while(s<=e){mid=s+(e-s)/2;
        if(mid*mid == N)return mid;
        else if(mid*mid<N){ans=mid;s=mid+1;}
        else e=mid-1;
    }return ans;
}
float precision(int p,int N,float no){
   float f=1;
    for(int i=0;i<p;i++){f=f/10;
        for(float j=no;j*j<=N;j+=f){
                no=j;
        }
    }return no;
}

int main(){
int N=38;int s=0,e=N;
float no=binary(N,s,e);
float ans=precision(4,N,no);
cout<<ans;
}