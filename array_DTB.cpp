#include<iostream>
#include<cmath>
#include<algorithm>
#include<vector>
using namespace std;
void DTB(int n){vector<int>ans;int i=0;
    while(n){
        ans.push_back(n%2);
        n/=2;
    }cout<<"The equivalent binary is :- ";
    reverse(ans.begin(),ans.end());
    for(auto i:ans)cout<<i;
    
}
int main(){int n;
    cout<<"Enter decimal no:- ";
    cin>>n;

    DTB(n);

}