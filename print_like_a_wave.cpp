#include <iostream>
#include<climits>
using namespace std;

void printrowsum(int a[][3],int rows,int cols){int maxi = INT_MIN;int  row=0;
    
   // cout<<endl<<"printing rowwise sum :- ";
    for(int j=0;j<cols;j++)
        {if((j&1)==0){
            for(int i=0;i<rows;i++)
            cout<<a[i][j]<<"    ";
            }
        else
        for(int i=rows-1;i>=0;i--)
            cout<<a[i][j]<<"    ";
        }
    }
int main(){
    int a[4][3];
    int i=4,j=3;
    int key=3;
    for(int i=0;i<4;i++){
        for(int j=0;j<3;j++){
            cin>>a[i][j];}}

    //cout<<check(a,i,j,key);
    printrowsum(a,i,j);
    //printcolsum(a,i,j);
}