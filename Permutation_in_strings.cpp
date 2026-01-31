#include<iostream>
using namespace std;
bool equal(int arr1[],int arr2[]){
    for(int i=0;i<26;i++){
        if(arr1[i]!=arr2[i])return false;
    }return true;
}
int main(){
string s1="di",s2="eidbaooo";int arr1[26]={0};
for(int i=0;i<s1.length();i++){
    arr1[s1[i]-'a']++;
    }
int arr2[26]={0};
int i=0;
while(i<s1.length()&&i<s2.length()){
    arr2[s2[i]-'a']++;i++;
}
if(equal(arr1,arr2)){cout<<"permutation hai!!"<<endl;return 0;}
while(i<s2.length()){
    arr2[s2[i]-'a']++;
    arr2[s2[i-s1.length()]-'a']--;
    if(equal(arr1,arr2)){cout<<"permutation hai!!"<<endl;return 0;}i++;
}
cout<<"no permutation!! "<<endl;

}