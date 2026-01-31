#include<vector>
#include<iostream>
#include<algorithm>
using namespace std;
vector<int> findUnion(vector<int>& a, vector<int>& b) {
        // code here
        //if(a.empty())return b;
        //if(b.empty())return a;
        sort(a.begin(),a.end());sort(b.begin(),b.end());
        vector<int>ans;int i=0,j=0;
        while(i<(a.size())&&j<(b.size())){
            if(a[i]<b[j]){
                if(ans.empty()||ans.back()!=a[i])ans.push_back(a[i++]);
                else i++;
            }
            else if(a[i]==b[j]){ 
                if(ans.empty()||ans.back()!=a[i]){ans.push_back(a[i++]);j++;} 
                else{
                    i++;j++;
                }
            }
               
            else {
                if(ans.empty()||ans.back()!=b[i])ans.push_back(b[j++]);
                else j++;
            }
        }
        
     while(i<a.size()){
            if(ans.empty() ||ans.back()!=a[i])ans.push_back(a[i++]);
        else i++;}
     while(j<b.size()){
            if(ans.empty() ||ans.back()!=b[j])ans.push_back(b[j++]);
        else j++;}
    return ans;
        
    }
int main()
{
    vector<int>a{1,1,1,1,1},b{2,2,2};
    vector<int>ans=findUnion(a,b);
    for(auto i:ans)cout<<i<<"  ";
}
