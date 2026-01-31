#include<iostream>
#include<vector>
using namespace std;
#include<algorithm>
vector<int> merge(vector<int>a,vector<int>b){
int n=a.size(),m=b.size(),i=0,j=0;vector<int>c;

            while(i<n&&j<m){if(a[i]<b[j]){c.push_back(a[i++]);}
                else if(a[i]>b[j]){c.push_back(b[j++]);}
                else{{c.push_back(a[i++]);c.push_back(b[j++]);} }
            }
            while(i<n){c.push_back(a[i++]);}
            while(j<m){c.push_back(b[j++]);}

        return c;}

    
int main(){vector <int>a{1,3,5,7,9};vector<int>b{2,4,5,6,8};
vector<int>ans=merge(a,b);
cout<<endl;
for(auto i:ans)cout<<i<<"  ";
}