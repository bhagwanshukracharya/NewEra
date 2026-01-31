#include<iostream>
using namespace std;

int main()
{
int a[6]={1,2,2,2,3,4};
int b[]={2,2,13,13};
bool found=false;
for(int i=0;i<6;i++)
for(int j=0;j<4;j++){
if(a[i]<b[j])
break;
else if(a[i]==b[j])
{cout<<a[i]<<"  ";
b[j]=-1;
found=true;
break;}
}if(found==false)
cout<<"-1";
}