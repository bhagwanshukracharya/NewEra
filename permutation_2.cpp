#include<iostream>
#include<vector>
#include<string>
using namespace std;
bool equal(int a[],int b[]){
  for(int i=0;i<26;i++){
    if(a[i]!=b[i])return  false;

  }return true;
}
bool check(string s1,string s2){int i=0;
  int n=s1.length(),m=s2.length();
  int a[26]={0};
  for(;i<m;i++){
    a[s2[i]-'a']++;
  }
  int win_1=m;
  int b[26]={0};
  for(int i=0;i<win_1;i++)b[s1[i]-'a']++;
  if(equal(a,b))return  true;
  for(int i=m;i<n;i++){
  char new_char=s1[i] ;
  b[new_char-'a']++;
 //a[new_char]++;
  char  old_char=(s1[i-win_1]);
  b[old_char -'a']--;
  if(equal(a,b))return true;
 
  } return false;
}
int main(){string  s1 ="eidbaoo",s2="oo";
cout<<check(s1,s2);

}