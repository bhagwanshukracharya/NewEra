#include<iostream>
#include<vector>
using namespace std;

int pivot(vector<int>&a){
    int s=0,e=a.size()-1,mid=0;
    while(s<e){mid=s+(e-s)/2;
        if(a[mid]<a[0])e=mid;
        else s=mid+1;
    }return s;
}

int binary(vector<int>&a,int key,int s,int e){
    int mid;int ans=-1;
    while(s<=e){mid=s+(e-s)/2;
        if(a[mid]==key){ans=mid;return ans;}
        else if(a[mid]<key)s=mid+1;
        else e=mid-1;
    }return ans;
}
int pivot_search(vector<int>&a,int key){int p=pivot(a);cout<<"pivot index is := "<<p<<endl;
    if(key>=a[0] && key<=a[p-1])return binary(a,key,0,p-1);
    else  return binary(a,key,p,a.size()-1);
}

int main(){vector<int>a{7,9,1,2,3};
int ans=pivot_search(a,7);
if(ans!=-1)cout<<" 7 found at index :- "<<ans<<endl;
else cout<<" 7 is not present !! "  <<endl;

}