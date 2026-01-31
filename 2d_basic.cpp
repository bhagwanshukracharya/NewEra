#include <iostream>
#include<climits>
using namespace std;
bool check(int a[][2],int n,int m,int key){
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(a[i][j]==key)
            return 1;
          
        }
    }  return false;
}
void printrowsum(int a[][2],int n,int m){int maxi = INT_MIN;int  row=0;
    
    cout<<endl<<"printing rowwise sum :- ";
    for(int i=0;i<3;i++){int sum=0;
        for(int j=0;j<2;j++){
            
    sum+=a[i][j];
if(sum>maxi){maxi=sum;row=i;}}cout<<sum<<" ";}cout<<endl<<"the  max sum is of row :- "<<row<<endl;
}

void printcolsum(int a[][2],int n,int m){
    
    cout<<endl<<"printing columnwise sum :- ";
    for(int j=0;j<2;j++){int sum=0;
        for(int i=0;i<3;i++){
            
    sum+=a[j][i];}cout<<sum<<" ";}
}
int main(){
    int a[3][2];
    int i=3,j=2;
    int key=3;
    for(int i=0;i<3;i++){
        for(int j=0;j<2;j++){
            cin>>a[i][j];}}

    //cout<<check(a,i,j,key);
    //printrowsum(a,i,j);
    printcolsum(a,i,j);
}