#include<iostream>
using namespace std;
void print(int*p){
   p=p+1;
  *p=*p+1;
 }
 int main(){
  int i=5;int *p =&i;
cout<<p<<endl<<*p;
print(p);
cout<<"\n"<<p<<endl<<*p;

}