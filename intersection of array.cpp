#include <iostream>
#include<algorithm>
using namespace std;
int main ()
{
    int a[]={6,7,8,9,1,4,3,4,5},s[]={6,8,8,4,9,0,0,0};
    sort(a,a+9);sort(s,s+8);
    for(int i=0;i<9;i++)
    cout<<a[i]<<"  ";
    cout<<endl;
   for(int i=0;i<9;i++)
    for (int j=0;j<8;j++)
    {
        if(a[i]==s[j])
        {
            cout<<" "<<a[i]<<"   ";s[j]=-1;break;
        }
    }
}