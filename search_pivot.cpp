#include <iostream>
#include <vector>
using namespace std;
int find_pivot(int a[],int size){int s=0, e=size-1;
while(s<e){int mid=s+(e-s)/2;
    if (a[mid]<a[0])
    e=mid;
    else
    s=mid+1;
   }
   return s;
   
}
int binary(int a[],int s,int e,int key){ int ans=-1;

while(s<=e){int mid=s+(e-s)/2;
    if(a[mid]==key){
        cout<<"no. found at index :- "<<mid<<endl;ans=1;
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


/*void print(int a[],int size){
    for(int i=0;i<=size-1;i++){
        cout<<a[i]<<"  ";
    }cout<<endl;
}*/
int main ()
{
   int a[5]={7,9,1,2,3};int key=5,s=0,e=4;
   
   int pivot=find_pivot(a,7);  
   cout<<"pivot element at index :- "<<pivot<<endl;
   if(a[pivot]<=key && key<=a[e])
   {binary(a,pivot,e,key);}
   else
   binary(a,s,pivot-1,key);
   return 0;
}