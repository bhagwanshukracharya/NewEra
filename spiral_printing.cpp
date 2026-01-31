#include<iostream>
#include<vector>
using namespace std;


int main(){int rows,cols;
    vector<vector<int>>matrix(4,vector<int>(3));vector<int>ans;
    for (int i = 0; i < 4; ++i)
        for (int j = 0; j < 3; ++j)
            cin >> matrix[i][j];
     rows=matrix.size();
    cols=matrix[0].size();
    int starting_row=0,starting_col=0,ending_row=rows-1,ending_col=cols-1;
    int total=(rows*cols);
    int count =0;
    while(count<total){
        for(int i=starting_col;i<=ending_col&&count<total;i++){
            ans.push_back(matrix[starting_row][i]);
            count++;
        }starting_row++;

        for(int i=starting_row;i<=ending_row&&count<total;i++){
            ans.push_back(matrix[i][ending_col]);count++;
        }ending_col--;

        for(int i=ending_col;i>=starting_col&&count<total;i--){
            ans.push_back(matrix[ending_row][i]);count++;
        }ending_row--;

        for(int i=ending_row;i>=starting_row&&count<total;i--){
            ans.push_back(matrix[i][starting_col]);count++;
        }starting_col++;

    }for(auto i:ans)cout<<i<<"      ";

//      for (int i = 0; i < 3; ++i){
//         for (int j = 0; j < 3; ++j)
//             cout<< matrix[i][j]<<"  ";
//      cout<<endl;
//      }
//      cout<<rows<<endl<<cols;
// 
}