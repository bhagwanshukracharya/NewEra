#include<iostream>
#include<vector>
using namespace std;
bool BS_2(vector<vector<int>>a,int key){
    int rows=a.size();int cols=a[0].size(),s=0,e=cols-1;
    while(s<rows&&e>=0){
        if(a[s][e]==key)return true;
        else if(a[s][e]<key)s++;
        else e--;
    }return  false;
}

int main(){
    vector<vector<int>>a{{1,2,3},{7,8,9},{11,13,14}};
    cout<<BS_2(a,293);
}