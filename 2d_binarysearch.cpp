#include<iostream>
#include<vector>
using namespace std;
bool search_2d(vector<vector<int>>a,int target){
    int rows=a.size();
    int cols=a[0].size();
    int s=0,e=cols-1;
    while(s<rows &&e>=0){      
        if(a[s][e]==target)return true;
        else if (a[s][e]<target)s++;
        else e--;
                }
return false;
    
}

int main(){int target=0;
    vector<vector<int>>matrix(5,vector<int>(5));
    for (int i = 0; i < 5; ++i)
        for (int j = 0; j < 5; ++j)
            cin >> matrix[i][j];
     
    cout<<endl<<"result:- "<< (search_2d(matrix,target));

    
}