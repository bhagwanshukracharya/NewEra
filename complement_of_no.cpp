#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void complement (int n){int a=1;vector<int>b;
    while(n){
        if(n&1)b.push_back(0);
        else b.push_back(1);
        n>>=1;
    }cout<<endl<<"The corresponding complement is :- ";
    reverse(b.begin(),b.end());
    for(auto i:b)cout<<i;

}

void DTB(int n){vector<int>ans;int i=0;
    while(n){
        ans.push_back(n%2);
        n/=2;
    }cout<<"The equivalent binary is :- ";
    reverse(ans.begin(),ans.end());
    for(auto i:ans)cout<<i;
    
}
int main(){int n;
cout<<"enter the value of n :- ";
cin>>n;
DTB(n);
complement(n);
}