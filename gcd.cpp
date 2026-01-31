#include<iostream>
#include<vector>
using namespace std;
int gcd(int a,int b){
    while(a!=b){
        if(a>b)a-=b;
        else b-=a;
    }return a;
}
int main(){
cout<<gcd(20,30);
}