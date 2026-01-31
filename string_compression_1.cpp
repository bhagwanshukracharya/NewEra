#include<iostream>
#include<string>
using namespace std;
string compress(char*arr,int n){string ans="";
    for(int i=0;i<n;i++){int count=1;
        while(i<n-1&&arr[i]==arr[i+1]){
            count++;
            i++;
        }ans+=arr[i];if(count>1)ans+=to_string(count);
    }return ans;
}
int main(){
    char arr[]="aaabbc";
    cout<<arr<<endl;
   string arr1=compress(arr,6);
    cout<<arr1;
}