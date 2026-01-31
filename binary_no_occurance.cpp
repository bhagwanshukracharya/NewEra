#include <iostream>
using namespace std;
void binary_search_l(int a[],int size,int key){int s=0, e=size-1,ans=-1;
while(s<=e){int mid=s+(e-s)/2;
    if(a[mid]==key){
        ans=mid;
        e=mid-1;
    }
    else if (a[mid]<key)
    s=mid+1;
    else
    e=mid-1;
   }
   if(ans==-1)
   cout<<"no. not found !! ";
   else
   cout<<ans<<endl;
}

void binary_search_r(int a[],int size,int key){int s=0, e=size-1,ans=-1;
while(s<=e){int mid=s+(e-s)/2;
    if(a[mid]==key){
        ans=mid;
        s=mid+1;
    }
    else if (a[mid]<key)
    s=mid+1;
    else
    e=mid-1;
   }
   if(ans==-1)
   cout<<"no. not found !! ";
   else
   cout<<ans<<endl;
}


/*void print(int a[],int size){
    for(int i=0;i<=size-1;i++){
        cout<<a[i]<<"  ";
    }cout<<endl;
}*/
int main ()
{
   int i=0 ,j=0, a[10]={1,2,3,3,3,3,3,3,3,4},b[4]={2,2,3,3};
   
   binary_search_l(a,10,3);  
   
   binary_search_r(a,10,3); 

   //int total=(binary_search_l(a,10,3)- binary_search_r(a,10,3));
   return 0;
}