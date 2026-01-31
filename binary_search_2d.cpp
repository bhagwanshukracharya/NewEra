#include<iostream>
#include<vector>
using namespace std;
bool search_2d(vector<vector<int>>a,int key){int rows=a.size();int cols=a[0].size();
    int s=0,e=cols*rows-1,mid;
    while (s<=e)
    {mid=s+(e-s)/2;
        if(a[mid/cols][mid%cols]==key)return  true;
        else if(a[mid/cols][mid%cols]<key)s=mid+1;
        else e=mid-1;
    }return false;
    
}
int main(){
    vector<vector<int>>a{{1,2,3},{7,8,9}};
    cout<<search_2d(a,3);
}