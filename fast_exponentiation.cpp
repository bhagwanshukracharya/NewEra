#include<iostream>
#include<vector>
using namespace std;
int fast_exp(int a,int b){
    int ans=1;while(b>0){
       if(b&1) ans=ans*a;
       a=a*a;
       b>>=1;
    }return ans;
}
int main(){
    cout<<fast_exp(2,8);
}