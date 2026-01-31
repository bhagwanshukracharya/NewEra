#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int complement (int n){int d=1;
    if(n==0){cout<<"1";return 1;}
    while(d<=n){
        n=n^d;
        d<<=1;
    }cout<<endl;return n;//cout<<"\nThe corresponding complement is :- "<<;

}

void DTB(int n){vector<int>ans;int i=0;
    if(n==0){cout<<"the equivalent binary is :- 0 ";return;}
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
DTB(complement(n));
}