#include<iostream>
#include<vector>
using namespace std;
int seive(int n){int count=0;
    vector<bool>a(n,1);a[0]=a[1]=0;
    for(int i=2;i*i<n;i++){if(a[i]){
        for(int j=i*i;j<n;j+=i){
            a[j]=0;
        }}
    }for(int i=2;i<n;i++){
        if(a[i])count++;
    }
return count;
}
int main(){
cout<<seive(20);
}