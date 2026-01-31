#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
vector<int>selection_sort(vector<int>a){int n=a.size();
    for(int i=0;i<n-1;i++){int min=a[i],idx=i,j=i+1;
        for(j=i+1;j<n;j++){
            if(a[j]<min){min=a[j];idx=j;}
            
        }swap(a[i],a[idx]);
    }return a;
}
vector<int>bubble_sort(vector<int>a){int n=a.size();
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i;j++){
            if(a[j+1]<a[j]){swap(a[j],a[j+1]);}
            
        }}return a;}

vector<int>insertion_sort(vector<int>a){int n=a.size();
    for(int i=1;i<n;i++){int j=i-1,temp=a[i];
        for(;j>=0;j--){
            if(a[j]>temp){a[j+1]=a[j];}
            else break;
        }a[j+1]=temp;}return a;}


int main(){
vector<int>a{10,9,8,7,6};
vector<int> ans=selection_sort(a);cout<<"selection_sort:=  ";for(auto i:ans)cout<<i<<"  ";
cout<<endl;

vector<int> ans2=bubble_sort(a);cout<<"bubble_sort:=  ";
for(auto i:ans2)cout<<i<<"  ";
cout<<endl;

vector<int> ans3=insertion_sort(a);cout<<"insertion_sort:=  ";
for(auto i:ans3)cout<<i<<"  ";
}