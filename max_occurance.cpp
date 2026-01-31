#include<iostream>
#include<vector>
using namespace std;
char max_occ(string s){int arr[26]={0};
    int n=s.length();
    for(int i=0;i<n;i++){
        arr[s[i]-'a']++;
    }int max=-1,idx=0;
    for(int i=0;i<26;i++){
            if(arr[i]>max){max=arr[i];idx=i;}
    }
return 'a'+idx;
}

int main (){string s="hello";
    
    cout<<max_occ(s);


}