#include<iostream>
#include<vector>
using namespace std;
void merge(int a1[],int*a2,int a3[],int n1,int n2){int s1=0,s2=0,k=0;
    while(s1<n1 && s2<n2){
        if(a1[s1]<a2[s2])a3[k++]=a1[s1++];
        else if(a1[s1]==a2[s2]){a3[k++]=a1[s1++];a3[k++]=a2[s2++];}
        else a3[k++]=a2[s2++];
    }
    while(s1<n1){
        a3[k++]=a1[s1++];
    }
    while(s2<n2){
        a3[k++]=a2[s2++];
    }
}

int main(){int a1[]={1,3,5,7,9},a2[]={2,2,5,6,8},a3[100]={0},n1=5,n2=5;
merge(a1,a2,a3,n1,n2);
for(int i=0;i<10;i++){
    cout<<a3[i]<<"  ";
}

}