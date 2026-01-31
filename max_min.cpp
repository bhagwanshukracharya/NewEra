#include<iostream>
#include<math.h>
#include<climits>
//#include<vector>
using namespace std;
/*int fib(int n){}
    return s3;
}*/
void print(int a[],int size){
    for(int i=0;i<size;i++){
        cout<<a[i]<<"  ";
    }
}

int max(int a[],int size)
{
    int i=0;int min = INT_MIN ;
    for(;i<size;i++){
        min=max(a[i],min);
    }return min;
}

int min(int a[],int size)
{
    int i=0;int max = INT_MAX ;
    for(;i<size;i++){
        max=min(a[i],max);
    }return max;
}
int main()
{int a[5]={1,2,3,4,5},b[10]={12,41,43,54,76,54,43,21,234,233};
  // std::vector<int>vec( 5,42);
print(a,5);cout<<endl;
print(b,10);cout<<endl;cout<<endl;
int c=max(b,10);
cout<<c;
int d=min(b,10);
cout<<"\n" <<d;

    //cout<<"everything is fine :- " << a[0]<<a[1]<<a[2] << "  ";

}