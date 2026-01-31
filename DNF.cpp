#include<iostream>
using namespace std;
#include<vector>
void DNF(vector<int>a){int n=a.size();
    int i=0,j=0,k=n-1;
    while(j<=k){
        if(a[j]==0){swap(a[i],a[j]);i++;j++;}
        else if(a[j]==1){j++;}
        else{swap(a[k],a[j]);k--;}
    }
    for(auto  l:a)cout<<l<<"  ";
}

int main(){vector<int>a{2,1,0,2,0,0,2,2,2,2,1,0,1,1,1,1,1,0,0,0,0,1,1,2,2,2,2,1,1,1,1,0,0,0,0,0,1,2,2,2,2,2};
DNF(a);

}