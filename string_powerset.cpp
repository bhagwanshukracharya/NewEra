#include<iostream>
#include<vector>
#include<string>
using namespace std;
void power(string input,string output,int index,vector<string>&ans){
    if(index>=input.size()){ans.push_back(output);return;}
    power(input,output,index+1,ans);
    output.push_back(input[index]);
    power(input,output,index+1,ans);
   
}
int main (){
    string input{"abc"};string output;int index=0;vector<string>ans;
    power(input,output,index,ans);
     for(int i=0;i<ans.size();i++){cout<<"{ ";for(int j=0;j<ans[i].size();j++){cout<<ans[i][j]<<" ";}cout<<"}"<<endl;}
}