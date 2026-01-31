#include<iostream>
#include<vector>
using namespace std;
int seive(int n){int count=0;
    vector<bool>a(n,1);a[0]=a[1]=0;
    for(int i=2;i<n;i++){if(a[i]){count++;
        for(int j=2*i;j<n;j+=i){
            a[j]=0;
        }}
    }return count;

}
int main(){
cout<<seive(20);
}