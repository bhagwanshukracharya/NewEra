#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
vector<int>sum(vector<int>a,vector<int>b){vector<int>c;
    int  n=a.size(),m=b.size(),i=n-1,j=m-1,sum=0,carry=0;
    while(i>=0 && j>=0){
        sum=a[i--]+b[j--]+carry;
        carry=sum/10;
        c.push_back(sum%10);
        
    }
    while(i>=0 ){
        sum=a[i--]+carry;
        carry=sum/10;
        c.push_back(sum%10);
            }

    while( j>=0){
        sum=b[j--]+carry;
        carry=sum/10;
        c.push_back(sum%10);
            }
    while(carry!=0){
        sum=carry;
        carry=sum/10;
        c.push_back(sum%10);
        
    }
    return c;
}

int main(){vector<int>a{9,9,9};vector<int>b{1};
vector<int>ans=sum(a,b);
reverse(ans.begin(),ans.end());
for(auto i:ans)cout<<i;}