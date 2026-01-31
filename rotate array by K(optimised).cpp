#include<iostream>
#include<vector>
using namespace std;

 void rotate(vector<int> &arr,int k) {
        // code here
        if(arr.size()==0)return;
        int s=0,e=arr.size()-1;
        while(s<e){
            swap(arr[s++],arr[e--]);
        }
       s=0, e=k-1;
        while(s<e){
            swap(arr[s++],arr[e--]);
        }
        s=k, e=arr.size()-1;
        while(s<e){
            swap(arr[s++],arr[e--]);
        }
        
    }
int main(){
  vector <int> arr{9,8,7,6,5,4,3,2,1,0};int k=3;
  rotate(arr,k);
  for(auto i:arr)cout<<i<<"  ";
}
   