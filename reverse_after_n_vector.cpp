#include<iostream>
#include<vector>
using namespace std;
#include<algorithm>
void reverse(vector<int>a,int m){
int s=m+1 ,e=a.size()-1;
while(s<e){swap(a[s++],a[e--]);}
for(auto i:a)cout<<i<<"  ";
}
int main(){vector <int>a{1,2,3,4,5,11,10,9,8,7,6};
reverse(a,4);
}