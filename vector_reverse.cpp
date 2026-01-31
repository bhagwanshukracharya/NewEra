#include<iostream>
using namespace std;
#include<vector>

vector<int>revers(vector<int>v,int size){int s=2,e=size-1,mid;
while(s<=e){
    //mid=s+((e-s)/2);
    swap(v[s++],v[e--]);
}return v;}
void print(const vector<int>&x){
    for(auto i:x)
cout<<i<<"  ";

}
int main(){
vector<int>v;int input;
for(int i=0;i<5;i++){cout<<"enter the value of element "<<i+1<<" :- ";
cin>>input;
v.push_back(input);}

 vector <int>x =revers(v,v.size());
 print(x);



}