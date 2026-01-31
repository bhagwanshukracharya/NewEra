#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
bool Safe(int x,int y,int n,vector<vector<int>>&m,vector<vector<int>>&visited){
    if((x>=0&&x<n)&&(y>=0&&y<n)&&m[x][y]==1&&visited[x][y]==0)return  true;
    return false;
}
void maze(vector<vector<int>>&m,vector<string>&ans,vector<vector<int>>&visited,string path,int x,int y,int n){
    if(x==n-1&&y==n-1){ans.push_back(path);return;}
    visited[x][y]=1;int newx,newy;
//for D
     newx=x+1; newy=y;
    if(Safe(newx,newy,n,m,visited)){path.push_back('D');
    maze(m,ans,visited,path,newx,newy,n);
    path.pop_back();
    }
//L
 newx=x; newy=y-1;
    if(Safe(newx,newy,n,m,visited)){path.push_back('L');
    maze(m,ans,visited,path,newx,newy,n);
    path.pop_back();
    }
 newx=x; newy=y+1;
    if(Safe(newx,newy,n,m,visited)){path.push_back('R');
    maze(m,ans,visited,path,newx,newy,n);
    path.pop_back();
    }
 newx=x-1; newy=y;
    if(Safe(newx,newy,n,m,visited)){path.push_back('U');
    maze(m,ans,visited,path,newx,newy,n);
    path.pop_back();
    }

    visited[x][y]=0;
}
vector<string>patha(vector<vector<int>>&m,int n){vector<string>ans;
    if(m[0][0]==0)return ans;
    int scrx=0,scry=0;
    // // vector<vector<int>> visited(n, vector<int>(n, 0));
    vector<vector<int>>visited=m;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            visited[i][j]=0;
        }}
    string path="";
    maze(m,ans,visited,path,scrx,scry,n);
    sort(ans.begin(),ans.end());
    return ans;
}
int main(){
    vector<vector<int>>m{{1,0,0,0},{1,1,0,1},{1,1,0,0},{0,1,1,1}};vector<string>ans;int n=4;
    ans = patha(m, n); 
 for(auto s:ans)cout<<s<<"  ";
 cout<<endl;   
}