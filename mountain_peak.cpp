#include <iostream>
#include <vector>
using namespace std;
int find_peak(int a[],int size){int s=0, e=size-1,ans=-1;
while(s<e){int mid=s+(e-s)/2;
    if (a[mid]<a[mid+1])
    s=mid+1;
    else
    e=mid;
   }
   return s;
   
}



/*void print(int a[],int size){
    for(int i=0;i<=size-1;i++){
        cout<<a[i]<<"  ";
    }cout<<endl;
}*/
int main ()
{
   int a[6]={1,3,4,5,2,0};
   
   int z=find_peak(a,6);  
   cout<<z;
   return 0;
}