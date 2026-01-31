#include <iostream>
#include<algorithm>
using namespace std;
int main ()
{
   int a[8]={0,1,2,4,5,6,7,8},key=3,s=0,e=7;int ans=-1;
   while(s<=e){int mid=s+(e-s)/2;
    if(a[mid]==key){
        cout<<"no. found at index :- "<<mid;ans=1;
        break;
    }
    else if (a[mid]<key)
    s=mid+1;
    else
    e=mid-1;
   }
   if(ans==-1)
   cout<<"no. not found ! "<<endl;
   return 0;
}