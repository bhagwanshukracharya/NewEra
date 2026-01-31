#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void search_triplet(vector<int>a,int key){sort(a.begin(),a.end());
    int n=a.size();
    for(int i=0;i<=n;i++){
        int s=i+1,e=n-1;
        while(s<e){
             if(a[i]+a[s]+a[e]==key){vector<int>ans;
                    ans.push_back(a[i]);
                    ans.push_back(a[s]);
                    ans.push_back(a[e]);
                    sort(ans.begin(),ans.end());
                    for(auto i:ans)cout<<i<<"  ";cout<<endl;
                    s++;e--;
                }
            else if(a[i]+a[s]+a[e]<key){s++;}
            else{e--;}
        }
    }
}

int main(){vector <int>a{1,2,3,4,5,6,7,8,9,0};int key=6;
search_triplet(a,key);

}
