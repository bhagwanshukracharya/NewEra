#include<iostream>
#include<vector>
using namespace std;
bool search_2d(vector<vector<int>>a,int key){int rows=a.size();int cols=a[0].size();
    int s=0,e=cols*rows-1,mid;
    while (s<=e)
    {mid=s+(e-s)/2;
        if(a[mid/cols][mid%cols]==key)return  true;
        else if(a[mid/cols][mid%cols]<key)s=mid+1;
        else e=mid-1;
    }return false;   
}
void row_sum(vector<vector<int>>a){int max=-1,idx=0;
    for(int i=0;i<a.size();i++){int sum=0;
        for(int j=0;j<a[0].size();j++){
            sum+=a[i][j];
            if(sum>max){max=sum;idx=i;}
        }cout<<"sum of row "<<i+1<<" is:- "<<sum<<endl;
    }cout<<"idx of max row sum  is:- "<<idx<<endl;
}
void col_sum(vector<vector<int>>a){
    for(int i=0;i<a[0].size();i++){int sum=0;
        for(int j=0;j<a.size();j++){
            sum+=a[j][i];
        }cout<<"sum of col "<<i<<" is:- "<<sum<<endl;
    }
}
void wave_print(vector<vector<int>>a){
    for(int i=0;i<a[0].size();i++)
    {if(i&1){
        for(int j=a.size()-1;j>=0;j--){
            cout<<a[j][i]<<"  ";
        }}
    else{
        for(int j=0;j<a.size();j++){
            cout<<a[j][i]<<"  ";
        }
    }
    }
}
void spiral_printing(vector<vector<int>>a){
    int sr=0,sc=0,er=a.size()-1,ec=a[0].size()-1,count=0,total=(er+1)*(ec+1);
    while(count<total){
        for(int i=sc;i<=ec&&count<total;i++){
            cout<<a[sr][i]<<"  ";
            count++;
        }sr++;
        for(int i=sr;i<=er&&count<total;i++){
            cout<<a[i][ec]<<"  ";
            count++;
           
        } ec--;
        for(int i=ec;i>=sc&&count<total;i--){
            cout<<a[er][i]<<"  ";count++;
           
        } er--;
        for(int i=er;i>=sr&&count<total;i--){
            cout<<a[i][sc]<<"  ";count++;
           
        } sc++;
    }
}

int main(){
    vector<vector<int>>a{{1,2,3},{7,8,9},{11,13,14}};
    spiral_printing(a);
}