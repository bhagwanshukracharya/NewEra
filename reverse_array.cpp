#include <iostream>
using namespace std;
void print(int n[],int size )
{
     cout<<"the element of the array are :- "<<endl;
    for(int i=0;i<size;i++)
    {
     cout <<n[i]<<"  ";
    }
    cout<<endl;
}

void swapp(int n[],int size){int i=0;
    while(i<size-1){swap(n[i],n[i+1]);
        i+=2;

    }
    print(n,size);
}

int main()
{
    int n;
    cout<<"enter the no. of elements in an array:- ";
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cout<<"enter the value of  "<<i+1<< " element:- ";
        cin>>a[i];
    }
    print(a,n);
    swapp(a,n);
   
    return 0;

}