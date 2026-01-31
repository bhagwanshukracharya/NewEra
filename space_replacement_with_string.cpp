#include<iostream>
#include<vector>
using namespace std;
string modified(string s){//int arr[26]={0};
    string ans;
    int n=s.length();
    for(int i=0;i<n;i++){
       if( s[i]==' '){ans.push_back('.');ans.push_back('_');ans.push_back('.');}
       else{ans.push_back(s[i]);}
    }return ans;
}

int main (){string s="hello dear how are you";
    
    cout<<modified(s);


}