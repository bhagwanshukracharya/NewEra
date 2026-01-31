#include<iostream>
using namespace std;
int main()
{int i=0,j=0;bool flag=false;
    int a[]={1,2,3,4,5},b[]={0,6,8,9};
    while(i<5&&j<4){
        if(a[i]<b[j])
        i++;
        else if (a[i]==b[j]){
            cout<<a[i];
            i++;j++;
            flag=true;
        }
        else j++;
    }
if(flag==0)
cout<<"-1";
}